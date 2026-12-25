// The Direct3D 12 backend on a thread of its own. The title's render thread records each call with what the console
// takes at call time (state changes, resource headers, indices, rects) and goes on; vertex, texture and surface memory
// are read when the draw runs, as the console's GPU reads them after the call returns. The XDK's fences, busy checks
// and locks wait for that.
#include <arm_neon.h>

#include <algorithm>
#include <chrono>
#include <condition_variable>
#include <cstring>
#include <deque>
#include <mutex>
#include <thread>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#include "app/app.h"
#include "common/options.h"
#include "core/affinity.h"
#include "core/diag.h"
#include "core/log.h"
#include "gpu/backend.h"
#include "gpu/vertex.h"
#include "kernel/kernel.h"
#include "kernel/memory.h"

namespace gpu {

namespace {

// commands handed over at once, so the render thread starts recording within ~1 ms and overlaps fully with game cpu
constexpr uint32_t kBatchCommands = 32;

// resource headers the render thread reads: common, data, lock, format, size
constexpr uint32_t kHeaderBytes = 20, kHeaderSlot = 32;
constexpr uint32_t kHeaderRing = 1u << 20;   // guest memory for header copies; a copy is renewed after half a ring
constexpr uint32_t kVertRing = 32u << 20;    // 32 MB fenced snapshot ring (2x 16 MB halves, host RAM) — zero wrap stalls at 600+ draws/f
constexpr uint32_t kVertHalf = kVertRing / 2;
constexpr uint32_t kMaxSnapBytes = 32768;    // snapshot every active stream <= 32 KB (all 2D HUD/radar/shadows/decals)

enum class WaitFor : uint8_t { ReadBack, Resource, Fence, Flush, Copy, Frame, Count };

enum class Op : uint8_t { State, Draw, Clear, Copy, Present, Sync, RecordLate, Flush, Gamma, ClearReport, GetReport };

struct Cmd {
    Op op;
    uint32_t a = 0, b = 0, c = 0, d = 0;
    float f = 0;
    uint32_t data = 0, size = 0;  // bytes in Batch::bytes
    int32_t vs = -1, ps = -1;     // index in Batch::vs / ps: the shader changed
    Surface s1, s2;
};

struct Batch {
    uint64_t id = 0;
    std::vector<Cmd> cmds;
    std::vector<uint8_t> bytes;
    std::vector<std::shared_ptr<VertexShader>> vs;
    std::vector<std::shared_ptr<PixelShader>> ps;
};

// the plain data in State, around its shader pointers and the resource headers (sent as copies); of the transforms only
// view, projection, texture and world are drawn with
struct Range {
    size_t off, len;
};
size_t At(const State& s, const void* p) { return size_t(static_cast<const uint8_t*>(p) - reinterpret_cast<const uint8_t*>(&s)); }
// Core state ranges scanned on every draw (simple/vsc/fixed-function are diffed via dirty masks & gen counters)
std::vector<Range> CoreStateRanges() {
    static const State s;
    return {
        {At(s, &s.rs), At(s, &s.textures) - At(s, &s.rs)},
        {At(s, &s.index_buffer), At(s, &s.vs) - At(s, &s.index_buffer)},
        {At(s, &s.psc), At(s, &s.rt) - At(s, &s.psc)},
        {At(s, &s.scissor_count), At(s, &s.transforms) - At(s, &s.scissor_count)},
        {At(s, &s.ss_offset_x), At(s, &s.vsc_dirty) - At(s, &s.ss_offset_x)},
    };
}
// Fixed-function transform/lighting ranges: only scanned when !(vs_handle & 1) && !pretransformed
std::vector<Range> FixedStateRanges() {
    static const State s;
    return {
        {At(s, &s.transforms[2]), 2 * sizeof(s.transforms[0])},
        {At(s, &s.transforms[16]), 4 * sizeof(s.transforms[0])},
        {At(s, &s.transforms[256]), sizeof(s.transforms[0])},
        {At(s, &s.material), At(s, &s.ss_offset_x) - At(s, &s.material)},
    };
}

// equal bytes, 16 at a time: most of the state is compared on every draw
inline bool Same(const uint8_t* a, const uint8_t* b, size_t n) {
    size_t i = 0;
    uint8x16_t diff = vdupq_n_u8(0);
    for (; i + 16 <= n; i += 16) diff = vorrq_u8(diff, veorq_u8(vld1q_u8(a + i), vld1q_u8(b + i)));
    if (vmaxvq_u8(diff)) return false;
    return i == n || !std::memcmp(a + i, b + i, n - i);
}

using Clock = std::chrono::steady_clock;
uint64_t Ns(Clock::time_point t) { return uint64_t(std::chrono::duration_cast<std::chrono::nanoseconds>(Clock::now() - t).count()); }

class Threaded final : public Backend {
public:
    explicit Threaded(std::unique_ptr<Backend> inner)
        : inner_(std::move(inner)), ranges_(CoreStateRanges()), fixed_ranges_(FixedStateRanges()) {
        // Host-only internal rings must not subtract from Xbox's 64MB MmQueryStatistics (keeps FIFA 07 cutscenes & replays active)
        ring_ = mem::AllocSystemHost(kHeaderRing, 64);
        vring_ = mem::AllocSystemHost(kVertRing, 64);
        cur_ = NewBatch();
        std::thread([this] { Run(); }).detach();
    }
    ~Threaded() override {
        {
            std::lock_guard lock(m_);
            stop_ = true;
        }
        cv_.notify_all();
        std::unique_lock lock(m_);
        // at exit the worker may be gone mid-batch: then the inner backend is left, not freed under it
        if (!done_cv_.wait_for(lock, std::chrono::milliseconds(500), [&] { return exited_; })) (void)inner_.release();
    }

    bool Init(uint32_t width, uint32_t height) override { return inner_->Init(width, height); }

    void Draw(const State& s, uint32_t prim, uint32_t start, uint32_t count, const uint8_t* indices) override {
        auto t = Clock::now();
        std::array<State::Stream, 16> snap_streams{};
        uint32_t eff_start = start;
        uint16_t idx_bias = 0;
        // Snapshot dynamic unindexed and 2D pretransformed (XYZRHW) draws only; 3D indexed static meshes
        // read guest RAM directly (eliminates 4000+ AllocationSize locks & VB memcpys/frame on cpu7 and
        // enables per-frame static VB upload caching on cpu6).
        const bool is_2d = !(s.vs_handle & 1) && (s.vs_handle & 0xE) == 4;
        bool snapped = (!indices || is_2d) && SnapshotDraw(s, start, count, indices, snap_streams, eff_start, idx_bias);
        SendState(s, snapped ? &snap_streams : nullptr, snapped && indices != nullptr);
        Cmd c{Op::Draw};
        c.a = prim;
        c.b = eff_start;
        c.c = count;
        if (indices) {
            c.d = 1;
            if (snapped && idx_bias != 0) {
                size_t at = (cur_->bytes.size() + 3) & ~size_t(3);
                cur_->bytes.resize(at + size_t(count) * 2);
                uint8_t* out = cur_->bytes.data() + at;
                for (uint32_t i = 0; i < count; i++) {
                    uint16_t v;
                    std::memcpy(&v, indices + i * 2, 2);
                    v = uint16_t(v - idx_bias);
                    std::memcpy(out + i * 2, &v, 2);
                }
                c.data = uint32_t(at);
            } else {
                c.data = Put(indices, size_t(count) * 2);
            }
        }
        cur_->cmds.push_back(c);
        for (uint32_t tex : s.textures) Use(tex);
        for (uint32_t pal : s.palettes) Use(pal);
        // When SnapshotDraw already copied all active vertex streams into vring_, the render thread never reads
        // guest VB memory: skipping Use(st.vb) eliminates bogus 4-5ms WaitResource(vb) stalls on dynamic VB locks!
        if (!snapped) {
            for (const auto& st : s.streams) Use(st.vb);
        }
        Use(s.index_buffer);
        Use(s.rt.header);
        Use(s.zs.header);
        Written(s.rt);
        if (cur_->cmds.size() >= kBatchCommands) Submit();
        g_perf_capture_ns += Ns(t);
    }

    void Clear(const State& s, uint32_t count, const uint8_t* rects, uint32_t flags, uint32_t color, float z, uint32_t stencil) override {
        auto t = Clock::now();
        SendState(s);
        Cmd c{Op::Clear};
        c.a = count;
        c.b = flags;
        c.c = color;
        c.d = stencil;
        c.f = z;
        if (count && rects) {
            c.data = Put(rects, size_t(count) * 16);
            c.size = count * 16;
        }
        cur_->cmds.push_back(c);
        Use(s.rt.header);
        Use(s.zs.header);
        if (flags & kClearTarget) Written(s.rt);
        g_perf_capture_ns += Ns(t);
    }

    // rects and points are taken now; the copy itself, CPU or GPU, runs in order like the console's
    void Copy(const Surface& src, const Surface& dst, uint32_t count, uint32_t src_rects, uint32_t dst_points) override {
        auto t = Clock::now();
        Cmd c{Op::Copy};
        c.a = count;
        c.b = count && src_rects ? Scratch(kernel::HostPtr(src_rects), count * 16) : 0;
        c.c = count && dst_points ? Scratch(kernel::HostPtr(dst_points), count * 8) : 0;
        c.s1 = src;
        c.s1.header = Header(src.header);
        c.s2 = dst;
        c.s2.header = Header(dst.header);
        cur_->cmds.push_back(c);
        Use(src.header);
        Use(dst.header);
        Written(dst);
        g_perf_capture_ns += Ns(t);
    }

    void Present(const Surface& front) override {
        auto t = Clock::now();
        Cmd c{Op::Present};
        c.s1 = front;
        c.s1.header = Header(front.header);
        cur_->cmds.push_back(c);
        Use(front.header);
        uint64_t id = Submit();
        g_perf_capture_ns += Ns(t);
        // Wait only for the previous frame's CPU recording (last_present_) so Game (cpu7), Render (cpu6),
        // and Mali-G52 still overlap in full while never lapping FIFA 07's double-buffered dynamic vertex RAM
        // (prevents radar flicker and 2-3 frame input lag after stutters).
        Wait(last_present_, WaitFor::Frame, nullptr);
        prev_present_ = last_present_;
        last_present_ = id;
    }

    void Sync(uint32_t data, uint32_t) override { ReadBack(data, false); }

    void SyncLate(uint32_t data) override {
        // Non-blocking async readback: deliver the newest completed GPU copy if ready, and queue a fresh
        // GPU-downsampled RecordLate copy without ever stalling the game thread on a synchronous pipeline drain.
        (void)inner_->DeliverLate(data);
        written_.erase(data);
        Cmd c{Op::RecordLate};
        c.a = data;
        cur_->cmds.push_back(c);
    }

    void Flush() override {
        // Wait only for the render thread to finish copying guest vertex/texture memory into Vulkan staging buffers;
        // do NOT emit Op::Flush (Submit(true) GPU wait), which caused 20ms+ GPU pipeline drains during cutscenes.
        Wait(Submit(), WaitFor::Flush, "flush");
    }

    void SetGamma(const uint8_t* ramp) override {
        Cmd c{Op::Gamma};
        c.data = Put(ramp, 768);
        cur_->cmds.push_back(c);
    }

    void SetSwapInterval(uint32_t blanks) override { inner_->SetSwapInterval(blanks); }

    void ClearReport() override { cur_->cmds.push_back(Cmd{Op::ClearReport}); }
    void GetReport(uint32_t report) override {
        Cmd c{Op::GetReport};
        c.a = report;
        cur_->cmds.push_back(c);
    }

    uint32_t Fence() override {
        return cur_->cmds.empty() ? uint32_t(cur_->id - 1) : uint32_t(Submit());
    }
    bool FencePending(uint32_t fence) override { return fence > done_.load(); }
    void WaitFence(uint32_t fence) override { Wait(fence, WaitFor::Fence, "fence"); }
    bool Busy(uint32_t resource) override {
        auto it = last_use_.find(resource);
        return it != last_use_.end() && it->second > done_.load();
    }
    void WaitResource(uint32_t resource) override {
        auto it = last_use_.find(resource);
        if (it != last_use_.end()) Wait(it->second, WaitFor::Resource, "resource");
    }

private:
    Batch* NewBatch() {
        Batch* b;
        {
            std::lock_guard lock(m_);
            if (free_.empty()) {
                b = new Batch;
                b->cmds.reserve(kBatchCommands + 8);
                b->bytes.reserve(65536);
            } else {
                b = free_.back();
                free_.pop_back();
            }
        }
        b->id = ++next_id_;
        return b;
    }

    uint32_t Put(const void* p, size_t n) {
        size_t at = (cur_->bytes.size() + 3) & ~size_t(3);
        cur_->bytes.resize(at + n);
        std::memcpy(cur_->bytes.data() + at, p, n);
        return uint32_t(at);
    }

    void ReadBack(uint32_t data, bool late) {
        // only surfaces the GPU wrote since the last read-back hold anything newer than guest memory
        if (!written_.erase(data)) return;
        (late ? g_perf_sync_late : g_perf_sync_block)++;
        if (diag::Perf() && logged_.insert(uint64_t(data) << 1 | (late ? 1 : 0)).second)
            LOGI("render thread: read-back of %08X for %s", data, late ? "a NOOVERWRITE lock without a finished copy" : "a lock / BlockOnResource");
        Cmd c{Op::Sync};
        c.a = data;
        cur_->cmds.push_back(c);
        Wait(Submit(), WaitFor::ReadBack, "read-back");
    }

    // bytes the render thread reads through a guest address, in the header ring
    uint32_t Scratch(const void* p, uint32_t n) {
        uint32_t size = (n + kHeaderSlot - 1) & ~(kHeaderSlot - 1);
        if (ring_pos_ % kHeaderRing + size > kHeaderRing) ring_pos_ += kHeaderRing - ring_pos_ % kHeaderRing;
        uint32_t at = ring_ + uint32_t(ring_pos_ % kHeaderRing);
        ring_pos_ += size;
        std::memcpy(kernel::HostPtr(at), p, n);
        return at;
    }

    // Fenced snapshot allocator in system guest RAM (4 MB, 2x 2 MB halves) so dynamic 2D HUD radar & player shadow
    // vertices are captured immutably before Draw() returns, preventing Frame N+1 from racing Frame N's Assemble().
    uint32_t AllocVerts(uint32_t bytes) {
        uint32_t room = (bytes + 63u) & ~63u;
        uint32_t pos = vring_pos_ + room > kVertRing ? 0 : vring_pos_;
        uint32_t from = vring_pos_ ? (vring_pos_ - 1) / kVertHalf : 1;
        uint32_t to = (pos + room - 1) / kVertHalf;
        if (to != from) {
            vring_fence_[from] = cur_->id;
            Wait(vring_fence_[to], WaitFor::Resource, nullptr);
        }
        vring_pos_ = pos + room;
        return vring_ + pos;
    }

    bool SnapshotDraw(const State& s, uint32_t start, uint32_t count, const uint8_t* indices,
                      std::array<State::Stream, 16>& out_streams, uint32_t& out_start, uint16_t& out_bias) {
        if (!vring_ || !ring_ || !count) return false;
        uint32_t first_v = start, span = count;
        uint16_t lo = 0;
        if (indices) {
            lo = 0xFFFF;
            uint16_t hi = 0;
            for (uint32_t i = 0; i < count; i++) {
                uint16_t v;
                std::memcpy(&v, indices + i * 2, 2);
                if (v < lo) lo = v;
                if (v > hi) hi = v;
            }
            int64_t fv = int64_t(lo) + int64_t(s.base_vertex);
            if (lo > hi || fv < 0) return false;
            first_v = uint32_t(fv);
            span = uint32_t(hi - lo) + 1;
        }
        uint32_t stream_mask = 0;
        uint32_t layout_stride[16] = {};
        if (!(s.vs_handle & 1)) {
            if (!s.streams[0].vb) return false;
            VertexShader fvf;
            FvfInputs(s.vs_handle, fvf);
            stream_mask = 1u;
            layout_stride[0] = fvf.stream_stride[0];
        } else {
            if (!s.vs) return false;
            for (int r = 0; r < 16; r++) {
                uint32_t type = s.vs->inputs[size_t(r)].type;
                int st = s.vs->inputs[size_t(r)].stream;
                if (type && type != 0x02 && st >= 0 && st < 16) {
                    uint32_t st_stride = s.streams[size_t(st)].stride ? s.streams[size_t(st)].stride
                                                                      : s.vs->stream_stride[size_t(st)];
                    // Do not snapshot streams whose element offset sits past the first vertex (e.g. SM2 shared VBs)
                    if (!st_stride || s.vs->inputs[size_t(r)].offset >= st_stride) return false;
                    stream_mask |= 1u << st;
                    layout_stride[st] = s.vs->stream_stride[size_t(st)];
                }
            }
            if (!stream_mask) return false;
        }
        struct PendingSnap {
            uint32_t vb = 0, vb_va = 0, stride = 0, byte_off = 0, byte_len = 0, copy_len = 0;
        };
        PendingSnap pending[16];
        uint64_t total_snap_bytes = 0;
        for (uint32_t m = stream_mask; m;) {
            uint32_t i = uint32_t(__builtin_ctz(m));
            m &= m - 1;
            uint32_t vb = s.streams[i].vb;
            if (!vb) return false;
            uint32_t vb_va = mem::VirtualFromPhysical(kernel::R32(vb + 4));
            if (!vb_va) return false;
            uint32_t stride = s.streams[i].stride ? s.streams[i].stride : layout_stride[i];
            if (!stride) return false;
            uint64_t byte_off = uint64_t(first_v) * stride;
            uint64_t byte_len = uint64_t(span) * stride;
            total_snap_bytes += byte_len + 64;
            if (!byte_len || total_snap_bytes > kMaxSnapBytes || byte_off > 0x10000000ull) return false;
            uint32_t copy_len = uint32_t(byte_len);
            uint32_t alloc = mem::AllocationSize(vb_va);
            if (alloc > 0) {
                if (byte_off >= alloc) return false;
                if (byte_off + copy_len > alloc) copy_len = uint32_t(alloc - byte_off);
            }
            pending[i] = {vb, vb_va, stride, uint32_t(byte_off), uint32_t(byte_len), copy_len};
        }
        out_streams = s.streams;
        for (uint32_t i = 0; i < 16; i++) {
            if ((stream_mask >> i) & 1u) {
                const PendingSnap& ps = pending[i];
                uint32_t snap_va = AllocVerts(ps.byte_len + 16);
                uint8_t* dst = static_cast<uint8_t*>(kernel::HostPtr(snap_va));
                std::memcpy(dst, kernel::HostPtr(ps.vb_va + ps.byte_off), ps.copy_len);
                std::memset(dst + ps.copy_len, 0, size_t(ps.byte_len + 16 - ps.copy_len));
                uint32_t hdr[3] = {kernel::R32(ps.vb), mem::PhysicalFromVirtual(snap_va), 0};
                out_streams[i] = {Scratch(hdr, sizeof(hdr)), ps.stride};
            } else {
                out_streams[i].vb = Header(out_streams[i].vb);
            }
        }
        out_start = indices ? start : 0;
        out_bias = lo;
        return true;
    }

    // A header as it is now. The console's push buffer takes a texture's format and address, and a surface's or vertex
    // buffer's address, when they are set; the title points the same header elsewhere before the GPU gets there.
    uint32_t Header(uint32_t header) {
        if (!header || !ring_) return header;
        // vertex buffer, index buffer and palette headers are 12 bytes: reading 20 can run off the end of the heap
        const uint32_t type = kernel::R32(header) & 0x70000;  // 0 vertex, 0x10000 index, 0x30000 palette
        uint8_t now[kHeaderBytes] = {};
        std::memcpy(now, kernel::HostPtr(header), type < 0x20000 || type == 0x30000 ? 12 : kHeaderBytes);
        Recent<HeaderCopy>& r = recent_headers_[(header >> 3) & 63];
        HeaderCopy& c = r.key == header ? *r.value : headers_[header];
        r = {header, &c};
        if (c.made && !std::memcmp(c.bytes, now, kHeaderBytes) && ring_pos_ - c.made < kHeaderRing / 2) return c.at;
        c.at = Scratch(now, kHeaderBytes);
        c.made = ring_pos_;
        std::memcpy(c.bytes, now, kHeaderBytes);
        return c.at;
    }

    // bytes at off of the render thread's State, sent and remembered as sent; single resize+memcpy
    void Send(size_t off, const void* value, size_t n) {
        std::memcpy(reinterpret_cast<uint8_t*>(&sent_) + off, value, n);
        uint32_t head[2] = {uint32_t(off), uint32_t(n)};
        std::vector<uint8_t>& out = cur_->bytes;
        size_t at = out.size();
        out.resize(at + sizeof(head) + n);
        std::memcpy(out.data() + at, head, sizeof(head));
        std::memcpy(out.data() + at + sizeof(head), value, n);
    }

    // a field of the render thread's State, when it differs from what was sent
    void Delta(const void* field, const void* value, size_t n) {
        size_t off = At(sent_, field);
        if (!Same(reinterpret_cast<const uint8_t*>(&sent_) + off, static_cast<const uint8_t*>(value), n))
            Send(off, value, n);
    }

    // a range compared in 64 byte pieces, the changed pieces next to each other sent as one: this runs per draw over
    // most of State, thousands of times a frame
    void DeltaRange(const uint8_t* now, size_t off, size_t end) {
        const uint8_t* sent = reinterpret_cast<const uint8_t*>(&sent_);
        size_t run = end;  // start of the changed pieces, end while there are none
        for (; off < end; off += 64) {
            bool same = Same(sent + off, now + off, std::min<size_t>(64, end - off));
            if (!same && run == end) run = off;
            if (same && run != end) {
                Send(run, now + run, off - run);
                run = end;
            }
        }
        if (run != end) Send(run, now + run, end - run);
    }

    // what changed since the last command, in 64 byte pieces
    void SendState(const State& s, const std::array<State::Stream, 16>* snapped_streams = nullptr,
                   bool zero_base_vertex = false) {
        auto ts = Clock::now();
        const uint8_t* now = reinterpret_cast<const uint8_t*>(&s);
        const uint8_t* sent = reinterpret_cast<const uint8_t*>(&sent_);
        Cmd c{Op::State};
        size_t first = cur_->bytes.size();
        // Only diff 128-byte chunks of simple[0x800] marked dirty by SetSimple / ApplyPixelConstants
        if (uint64_t smask = s.simple_dirty) {
            s.simple_dirty = 0;
            const size_t simple_base = At(sent_, &sent_.simple);
            while (smask) {
                unsigned bit = unsigned(__builtin_ctzll(smask));
                smask &= smask - 1;
                size_t off = simple_base + size_t(bit) * 128;
                if (!Same(sent + off, now + off, 64)) Send(off, now + off, 64);
                if (!Same(sent + off + 64, now + off + 64, 64)) Send(off + 64, now + off + 64, 64);
            }
        }
        for (const Range& r : ranges_) DeltaRange(now, r.off, r.off + r.len);
        if (zero_base_vertex) {
            int32_t zero_bv = 0;
            Delta(&sent_.base_vertex, &zero_bv, sizeof(zero_bv));
        }
        // Only diff 64-byte chunks of vsc[192] marked dirty by SetVertexShaderConstant / viewport updates
        if (uint64_t dirty = s.vsc_dirty & ((1ull << 48) - 1)) {
            s.vsc_dirty = 0;
            const size_t vsc_base = At(sent_, &sent_.vsc);
            while (dirty) {
                unsigned bit = unsigned(__builtin_ctzll(dirty));
                dirty &= dirty - 1;
                size_t off = vsc_base + size_t(bit) * 64;
                if (!Same(sent + off, now + off, 64)) Send(off, now + off, 64);
            }
        }
        // Only diff fixed-function transforms/lights/material when fixed_gen changed
        if (sent_fixed_gen_ != s.fixed_gen) {
            for (const Range& r : fixed_ranges_) DeltaRange(now, r.off, r.off + r.len);
            sent_fixed_gen_ = s.fixed_gen;
        }
        std::array<uint32_t, 4> textures;
        for (size_t i = 0; i < 4; i++) textures[i] = s.textures[i] ? Header(s.textures[i]) : 0;
        Delta(&sent_.textures, &textures, sizeof(textures));
        std::array<uint32_t, 4> palettes;
        for (size_t i = 0; i < 4; i++) palettes[i] = s.palettes[i] ? Header(s.palettes[i]) : 0;
        Delta(&sent_.palettes, &palettes, sizeof(palettes));
        if (snapped_streams) {
            Delta(&sent_.streams, snapped_streams, sizeof(*snapped_streams));
        } else {
            auto streams = s.streams;
            for (auto& st : streams)
                if (st.vb) st.vb = Header(st.vb);
            Delta(&sent_.streams, &streams, sizeof(streams));
        }
        Surface rt = s.rt, zs = s.zs;
        if (rt.header) rt.header = Header(rt.header);
        if (zs.header) zs.header = Header(zs.header);
        Delta(&sent_.rt, &rt, sizeof(rt));
        Delta(&sent_.zs, &zs, sizeof(zs));
        if (s.vs.get() != sent_.vs.get()) {
            sent_.vs = s.vs;
            c.vs = int32_t(cur_->vs.size());
            cur_->vs.push_back(s.vs);
        }
        if (s.ps.get() != sent_.ps.get()) {
            sent_.ps = s.ps;
            c.ps = int32_t(cur_->ps.size());
            cur_->ps.push_back(s.ps);
        }
        g_perf_send_ns.fetch_add(Ns(ts), std::memory_order_relaxed);
        if (cur_->bytes.size() == first && c.vs < 0 && c.ps < 0) return;
        c.data = uint32_t(first);
        c.size = uint32_t(cur_->bytes.size() - first);
        cur_->cmds.push_back(c);
    }

    // resources by guest header: the batch that last read them
    void Use(uint32_t header) {
        if (!header) return;
        Recent<uint64_t>& r = recent_uses_[(header >> 3) & 63];
        if (r.key != header) r = {header, &last_use_[header]};
        *r.value = cur_->id;
    }
    void Written(const Surface& s) {
        if (s.header) written_.insert(mem::VirtualFromPhysical(s.data));
    }

    uint64_t Submit() {
        uint64_t id = cur_->id;
        {
            std::lock_guard lock(m_);
            queue_.push_back(cur_);
        }
        cv_.notify_one();
        cur_ = NewBatch();
        return id;
    }

    void Wait(uint64_t id, WaitFor kind, const char* why) {
        if (!id || done_.load() >= id) return;
        if (id >= cur_->id) id = Submit();
        auto t = Clock::now();
        {
            std::unique_lock lock(m_);
            done_cv_.wait(lock, [&] { return done_.load() >= id; });
        }
        uint64_t ns = Ns(t);
        g_perf_wait_ns += ns;
        g_perf_wait_kind_ns[size_t(kind)] += ns;
        if (kind == WaitFor::Frame) g_perf_rt_wait_ns.fetch_add(ns, std::memory_order_relaxed);
        else g_perf_sync_wait_ns.fetch_add(ns, std::memory_order_relaxed);
        if (why) {
            g_perf_waits++;
            if (diag::Perf()) LOG_FIRST(32, "render thread: the title waited %.2f ms for a %s", ns / 1e6, why);
        }
    }

    void Run() {
        core::PinToBigCore(1, "render");
        for (;;) {
            Batch* b;
            {
                std::unique_lock lock(m_);
                cv_.wait(lock, [&] { return stop_ || !queue_.empty(); });
                if (queue_.empty()) break;
                b = queue_.front();
                queue_.pop_front();
            }
            core::EnsurePinnedToBigCore(1);
            batch_start_ = Clock::now();
            for (const Cmd& c : b->cmds) Execute(*b, c);
            frame_busy_ms_ += std::chrono::duration<double, std::milli>(Clock::now() - batch_start_).count();
            uint64_t id = b->id;
            b->cmds.clear();
            b->bytes.clear();
            b->vs.clear();
            b->ps.clear();
            {
                std::lock_guard lock(m_);
                free_.push_back(b);
                done_.store(id);
            }
            done_cv_.notify_all();
        }
        std::lock_guard lock(m_);
        exited_ = true;
        done_cv_.notify_all();
    }

    // Frame skip: the title's timing counts a frame as a 60th of a second, so a frame drawn late slows the game down.
    // While this thread is behind, the next frame's state is taken but its draws, clears and present are not, and the
    // title's next frame comes that much sooner: the game keeps its speed, the picture drops frames. Behind is this
    // thread's working time over the frame rate's, its waits for the title left out: a skipped frame costs little and
    // pays the debt back. At most kMaxSkips in a row, so the screen keeps moving.
    void PlanNextFrame() {
        constexpr int kMaxSkips = 2;
        auto now = Clock::now();
        // NBA Live 2005 targets 60 FPS (frame_rate 1 = 60 FPS default, frame_rate 0 = 30 FPS)
        uint32_t cap = game::FrameCap(app::Get().fps_cap) ? game::FrameCap(app::Get().fps_cap) : 60;
        double budget = 1000.0 / cap;
        // the work since the last present: the batches finished since, and this one so far
        double ms = frame_busy_ms_ + std::chrono::duration<double, std::milli>(now - batch_start_).count();
        frame_busy_ms_ = 0;
        batch_start_ = now;
        late_ms_ = std::clamp(late_ms_ + ms - budget, 0.0, budget * 4);
        bool skip = game::Opt().frame_skip && late_ms_ > budget * 0.5 && skips_ < kMaxSkips;
        skips_ = skip ? skips_ + 1 : 0;
        skipping_ = skip;
    }

    void Execute(const Batch& b, const Cmd& c) {
        const uint8_t* data = b.bytes.data() + c.data;
        switch (c.op) {
            case Op::State: {
                uint8_t* s = reinterpret_cast<uint8_t*>(&state_);
                const size_t vsc_off = At(state_, &state_.vsc);
                const size_t vsc_end = vsc_off + sizeof(state_.vsc);
                bool vsc_changed = false;
                for (const uint8_t* p = data; p < data + c.size;) {
                    uint32_t head[2];
                    std::memcpy(head, p, 8);
                    std::memcpy(s + head[0], p + 8, head[1]);
                    if (head[0] < vsc_end && head[0] + head[1] > vsc_off) vsc_changed = true;
                    p += 8 + head[1];
                }
                if (vsc_changed) state_.vsc_gen++;
                if (c.vs >= 0) state_.vs = b.vs[size_t(c.vs)];
                if (c.ps >= 0) state_.ps = b.ps[size_t(c.ps)];
                break;
            }
            case Op::Draw:
                if (!skipping_) inner_->Draw(state_, c.a, c.b, c.c, c.d ? data : nullptr);
                break;
            case Op::Clear:
                if (!skipping_) inner_->Clear(state_, c.a, c.size ? data : nullptr, c.b, c.c, c.f, c.d);
                break;
            case Op::Copy: inner_->Copy(c.s1, c.s2, c.a, c.b, c.c); break;
            case Op::Present:
                if (!skipping_) inner_->Present(c.s1);
                PlanNextFrame();
                break;
            case Op::Sync: inner_->Sync(c.a, 0); break;
            case Op::RecordLate: inner_->RecordLate(c.a); break;
            case Op::Flush: inner_->Flush(); break;
            case Op::Gamma: inner_->SetGamma(data); break;
            case Op::ClearReport: inner_->ClearReport(); break;
            case Op::GetReport: inner_->GetReport(c.a); break;
        }
    }

    std::unique_ptr<Backend> inner_;
    std::vector<Range> ranges_;
    std::vector<Range> fixed_ranges_;
    uint32_t sent_fixed_gen_ = 0;
    bool skipping_ = false;  // this frame's draws and present left out (PlanNextFrame)
    int skips_ = 0;          // frames left out in a row
    double late_ms_ = 0;     // how far behind the frame rate the drawing is
    double frame_busy_ms_ = 0;                     // working time of this frame's batches done so far
    Clock::time_point batch_start_ = Clock::now();  // the batch being executed

    // the title's thread
    struct HeaderCopy {
        uint32_t at = 0;
        uint64_t made = 0;  // ring_pos_ after it was written
        uint8_t bytes[kHeaderBytes];
    };
    std::unordered_map<uint32_t, HeaderCopy> headers_;
    // the last few lookups, in front of the maps (their elements stay put)
    template <typename T>
    struct Recent {
        uint32_t key = 0;
        T* value = nullptr;
    };
    std::array<Recent<HeaderCopy>, 64> recent_headers_{};
    std::array<Recent<uint64_t>, 64> recent_uses_{};
    uint32_t ring_ = 0;
    uint64_t ring_pos_ = 0;
    uint32_t vring_ = 0;
    uint32_t vring_pos_ = 0;
    uint64_t vring_fence_[2] = {};
    Batch* cur_ = nullptr;
    State sent_;  // the state as the render thread will have it
    std::unordered_map<uint32_t, uint64_t> last_use_;
    std::unordered_set<uint32_t> written_;  // surfaces drawn since their last read-back, by data address
    std::unordered_set<uint64_t> logged_;   // perf diagnostic: read-backs named once, by address and kind
    uint64_t next_id_ = 0, last_present_ = 0, prev_present_ = 0;

    // the render thread
    State state_;

    std::mutex m_;
    std::condition_variable cv_, done_cv_;
    std::deque<Batch*> queue_;
    std::vector<Batch*> free_;
    std::atomic<uint64_t> done_{0};
    bool stop_ = false, exited_ = false;
};

}  // namespace

std::unique_ptr<Backend> CreateThreadedBackend(std::unique_ptr<Backend> inner) { return std::make_unique<Threaded>(std::move(inner)); }

}  // namespace gpu
