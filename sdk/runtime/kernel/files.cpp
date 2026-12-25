#include <algorithm>
#include <cctype>
#include <chrono>
#include <condition_variable>
#include <cstdio>
#include <deque>
#include <filesystem>
#include <fstream>
#include <map>
#include <memory>
#include <thread>
#include <unordered_map>
#include <unordered_set>
#ifndef _WIN32
#include <unistd.h>
#endif

#include "core/affinity.h"
#include "gpu/backend.h"
#include "kernel/disc.h"
#include "kernel/kernel.h"
#include "kernel/exports.h"

namespace fs = std::filesystem;

namespace kernel {

namespace {

std::mutex g_links_lock;
std::map<std::string, std::string> g_links;    // upper case "\??\D:" -> "\Device\CdRom0"
std::map<std::string, fs::path> g_devices;     // upper case device -> host directory
constexpr char kCdRom[] = "\\DEVICE\\CDROM0";

// Read-only D: (CdRom0) in-memory directory & metadata cache: avoids repeated Android FUSE
// directory scans and stat() syscalls during fighter/arena loads and audio streaming.
struct CachedEntry {
    std::string name;
    bool is_dir = false;
    uint64_t size = 0;
    uint64_t mtime = 0;
};
struct CachedDir {
    std::unordered_map<std::string, CachedEntry> by_upper;
};
std::mutex g_cdrom_cache_lock;
std::unordered_map<std::string, CachedDir> g_cdrom_dirs;

uint64_t ToFileTime(fs::file_time_type t);

std::string Upper(std::string s) {
    for (char& c : s) c = char(std::toupper(uint8_t(c)));
    return s;
}

const CachedDir& GetCdRomDirLocked(const fs::path& dir) {
    const std::string key = dir.string();
    auto it = g_cdrom_dirs.find(key);
    if (it != g_cdrom_dirs.end()) return it->second;
    CachedDir cd;
    std::error_code ec;
    for (auto& e : fs::directory_iterator(dir, ec)) {
        CachedEntry ce;
        ce.name = e.path().filename().string();
        std::error_code sec;
        ce.is_dir = e.is_directory(sec);
        ce.size = ce.is_dir ? 0 : e.file_size(sec);
        auto wt = e.last_write_time(sec);
        ce.mtime = sec ? 127000000000000000ull : ToFileTime(wt);
        cd.by_upper.emplace(Upper(ce.name), std::move(ce));
    }
    return g_cdrom_dirs.emplace(key, std::move(cd)).first->second;
}

struct CdRomLookup {
    fs::path path;
    bool exists = false;
    bool is_dir = false;
    uint64_t size = 0;
    uint64_t mtime = 0;
};

CdRomLookup LookupCdRom(const fs::path& root, const std::vector<std::string>& parts) {
    std::lock_guard<std::mutex> lock(g_cdrom_cache_lock);
    fs::path cur = root;
    bool exists = true;
    bool is_dir = true;
    uint64_t size = 0;
    uint64_t mtime = 127000000000000000ull;
    for (const auto& part : parts) {
        if (part.empty() || part == ".") continue;
        if (part == "..") {
            cur = cur.parent_path();
            continue;
        }
        if (!exists || !is_dir) {
            cur /= part;
            exists = false;
            is_dir = false;
            size = 0;
            continue;
        }
        const CachedDir& cd = GetCdRomDirLocked(cur);
        auto it = cd.by_upper.find(Upper(part));
        if (it != cd.by_upper.end()) {
            cur /= it->second.name;
            exists = true;
            is_dir = it->second.is_dir;
            size = it->second.size;
            mtime = it->second.mtime;
        } else {
            cur /= part;
            exists = false;
            is_dir = false;
            size = 0;
        }
    }
    return {std::move(cur), exists, is_dir, size, mtime};
}

std::string Normalize(std::string p) {
    std::replace(p.begin(), p.end(), '/', '\\');
    std::string out;
    for (char c : p) {
        if (c == '\\' && !out.empty() && out.back() == '\\') continue;
        out += c;
    }
    while (out.size() > 1 && out.back() == '\\') out.pop_back();
    return out;
}

// host lookup that ignores case on file systems that do not
fs::path MatchCase(const fs::path& dir, const std::vector<std::string>& parts) {
    fs::path cur = dir;
    for (auto& part : parts) {
        if (part.empty() || part == ".") continue;
        if (part == "..") {
            cur = cur.parent_path();
            continue;
        }
        fs::path direct = cur / part;
        std::error_code ec;
        if (fs::exists(direct, ec)) {
            cur = direct;
            continue;
        }
        bool found = false;
        std::string want = Upper(part);
        for (auto& e : fs::directory_iterator(cur, ec)) {
            if (Upper(e.path().filename().string()) == want) {
                cur = e.path();
                found = true;
                break;
            }
        }
        if (!found) cur = direct;
    }
    return cur;
}

#ifndef _WIN32
// 8-slot x 64 KiB (512 KiB) LRU pread() cache + LITTLE-core async sequential prefetcher for read-only D: (.big) files.
// Prevents Android FUSE seek/read stalls (25-33ms gameplay audio, 328ms menu loads) from hitting the game thread.
struct ReadCache {
    static constexpr uint32_t kBlkSize = 65536;
    static constexpr int kSlots = 8;
    struct Slot {
        uint64_t off = UINT64_MAX;
        uint32_t len = 0;
        uint64_t tick = 0;
        std::vector<uint8_t> data;
    };
    std::mutex mu;
    std::condition_variable close_cv;
    int dup_fd = -1;
    int active_prefetch = 0;
    Slot slots[kSlots];
    uint64_t clock = 0;
    uint64_t last_blk = UINT64_MAX;
    bool closed = false;

    explicit ReadCache(int fd) {
        if (fd >= 0) dup_fd = dup(fd);
    }
    ~ReadCache() { Close(); }
    void Close() {
        std::unique_lock<std::mutex> lock(mu);
        closed = true;
        close_cv.wait(lock, [&] { return active_prefetch == 0; });
        if (dup_fd >= 0) {
            close(dup_fd);
            dup_fd = -1;
        }
    }
    int FindLocked(uint64_t blk) const {
        for (int i = 0; i < kSlots; i++) {
            if (slots[i].off == blk) return i;
        }
        return -1;
    }
    int PickVictimLocked() const {
        int victim = 0;
        uint64_t best = slots[0].tick;
        for (int i = 1; i < kSlots; i++) {
            if (slots[i].off == UINT64_MAX) return i;
            if (slots[i].tick < best) {
                best = slots[i].tick;
                victim = i;
            }
        }
        return victim;
    }
    void PrefetchBlock(uint64_t blk) {
        int fd = -1;
        {
            std::lock_guard<std::mutex> lock(mu);
            if (closed || dup_fd < 0 || FindLocked(blk) >= 0) return;
            fd = dup_fd;
            active_prefetch++;
        }
        std::vector<uint8_t> tmp(kBlkSize);
        size_t fill = 0;
        while (fill < kBlkSize) {
            ssize_t r = pread(fd, tmp.data() + fill, kBlkSize - fill, off_t(blk + fill));
            if (r <= 0) break;
            fill += size_t(r);
        }
        {
            std::lock_guard<std::mutex> lock(mu);
            active_prefetch--;
            if (fill > 0 && !closed && FindLocked(blk) < 0) {
                int v = PickVictimLocked();
                slots[v].off = blk;
                slots[v].len = uint32_t(fill);
                slots[v].tick = ++clock;
                slots[v].data.swap(tmp);
            }
            if (closed && active_prefetch == 0) close_cv.notify_all();
        }
    }
};

struct PrefetchWorker {
    struct Req {
        std::weak_ptr<ReadCache> cache;
        uint64_t blk;
    };
    std::mutex mu;
    std::condition_variable cv;
    std::deque<Req> q;

    PrefetchWorker() {
        std::thread([this] {
            core::ExcludeBigCore(0);
            for (;;) {
                Req req;
                {
                    std::unique_lock<std::mutex> lock(mu);
                    cv.wait(lock, [&] { return !q.empty(); });
                    req = std::move(q.front());
                    q.pop_front();
                }
                if (auto c = req.cache.lock()) c->PrefetchBlock(req.blk);
            }
        }).detach();
    }
    void Enqueue(const std::shared_ptr<ReadCache>& c, uint64_t blk) {
        std::lock_guard<std::mutex> lock(mu);
        if (q.size() >= 16) return;
        q.push_back({c, blk});
        cv.notify_one();
    }
    static PrefetchWorker& Get() {
        static PrefetchWorker* w = new PrefetchWorker();
        return *w;
    }
};
#endif

struct File : Object {
    fs::path host;
    std::string xbox;
    FILE* fp = nullptr;
    std::vector<char> io_buf;            // 64 KiB stdio buffer for writable hdd/ files
#ifndef _WIN32
    static constexpr uint32_t kBlkSize = ReadCache::kBlkSize;
    std::shared_ptr<ReadCache> read_cache;
#endif
    const Disc::Entry* entry = nullptr;  // on the disc image instead of a host path
    bool dir = false;
    bool readonly = false;
    uint64_t cached_size = 0;
    uint64_t cached_mtime = 0;
    uint64_t pos = 0;
    uint64_t fp_pos = UINT64_MAX;        // actual FILE* cursor; avoids redundant fseeko buffer flushes
    uint8_t last_op = 0;                 // 0=none, 1=read, 2=write
    std::vector<fs::directory_entry> entries;
    std::vector<const Disc::Entry*> disc_entries;
    size_t next = 0;
    bool listed = false;
    bool delete_on_close = false;
    bool async = false;  // opened for asynchronous I/O (neither FILE_SYNCHRONOUS_IO_ALERT nor _NONALERT)
    std::mutex io;  // threads sharing a handle: seek and transfer stay together
    File() : Object(ObjType::File) {}
    void AttachReadBuffer() {
        if (!fp || readonly) return;
        io_buf.resize(65536);
        std::setvbuf(fp, io_buf.data(), _IOFBF, io_buf.size());
    }
#ifndef _WIN32
    size_t ReadCachedPread(uint64_t offset, void* dst, uint32_t len) {
        int fd = fileno(fp);
        if (fd < 0) return 0;
        // Large reads (> 64 KiB, e.g. stadium loads) go straight into guest RAM in one pread syscall
        if (len > kBlkSize) {
            size_t got = 0;
            while (got < len) {
                ssize_t r = pread(fd, static_cast<uint8_t*>(dst) + got, len - got, off_t(offset + got));
                if (r <= 0) break;
                got += size_t(r);
            }
            return got;
        }
        if (!read_cache) read_cache = std::make_shared<ReadCache>(fd);
        ReadCache& rc = *read_cache;
        uint8_t* out = static_cast<uint8_t*>(dst);
        size_t copied = 0;
        while (copied < len) {
            uint64_t cur = offset + copied;
            uint64_t blk = cur & ~uint64_t(kBlkSize - 1);
            uint32_t in_blk = uint32_t(cur - blk);
            bool need_prefetch = false;
            uint32_t take = 0;
            {
                std::lock_guard<std::mutex> lock(rc.mu);
                int idx = rc.FindLocked(blk);
                if (idx >= 0) {
                    rc.slots[idx].tick = ++rc.clock;
                    if (in_blk < rc.slots[idx].len) {
                        take = std::min<uint32_t>(len - uint32_t(copied), rc.slots[idx].len - in_blk);
                        std::memcpy(out + copied, rc.slots[idx].data.data() + in_blk, take);
                    }
                    if (blk != rc.last_blk) {
                        need_prefetch = (rc.last_blk != UINT64_MAX && blk == rc.last_blk + kBlkSize);
                        rc.last_blk = blk;
                    }
                } else {
                    // Miss: read synchronously outside lock? Holding rc.mu briefly on same File is fine (io mutex held)
                    int v = rc.PickVictimLocked();
                    if (rc.slots[v].data.size() < kBlkSize) rc.slots[v].data.resize(kBlkSize);
                    size_t fill = 0;
                    while (fill < kBlkSize) {
                        ssize_t r = pread(fd, rc.slots[v].data.data() + fill, kBlkSize - fill, off_t(blk + fill));
                        if (r <= 0) break;
                        fill += size_t(r);
                    }
                    rc.slots[v].off = blk;
                    rc.slots[v].len = uint32_t(fill);
                    rc.slots[v].tick = ++rc.clock;
                    if (in_blk < rc.slots[v].len) {
                        take = std::min<uint32_t>(len - uint32_t(copied), rc.slots[v].len - in_blk);
                        std::memcpy(out + copied, rc.slots[v].data.data() + in_blk, take);
                    }
                    need_prefetch = (rc.last_blk != UINT64_MAX && blk == rc.last_blk + kBlkSize);
                    rc.last_blk = blk;
                }
            }
            if (need_prefetch) {
                PrefetchWorker::Get().Enqueue(read_cache, blk + kBlkSize);
            }
            if (take == 0) break;
            copied += take;
        }
        return copied;
    }
#endif
    ~File() override {
#ifndef _WIN32
        if (read_cache) read_cache->Close();
#endif
        if (fp) std::fclose(fp);
        if (delete_on_close) {
            std::error_code ec;
            fs::remove(host, ec);
        }
    }
};

struct Link : Object {
    std::string target;
    Link() : Object(ObjType::SymLink) {}
};

uint64_t ToFileTime(fs::file_time_type t) {
    using namespace std::chrono;
    auto sys = time_point_cast<nanoseconds>(t - fs::file_time_type::clock::now() + system_clock::now());
    return uint64_t(sys.time_since_epoch().count() / 100 + 116444736000000000ll);
}

void FillNetworkInfo(uint32_t out, uint64_t t, uint64_t size, bool dir) {
    for (int i = 0; i < 4; i++) W64(out + i * 8, t);
    W64(out + 0x20, (size + 0xFFF) & ~0xFFFull);
    W64(out + 0x28, size);
    W32(out + 0x30, dir ? 0x10 : 0x80);  // FILE_ATTRIBUTE_DIRECTORY or NORMAL
}

void FillNetworkInfo(uint32_t out, const fs::path& p) {
    std::error_code ec;
    bool dir = fs::is_directory(p, ec);
    FillNetworkInfo(out, ToFileTime(fs::last_write_time(p, ec)), dir ? 0 : fs::file_size(p, ec), dir);
}

void FillNetworkInfo(uint32_t out, const Disc::Entry& e) {
    FillNetworkInfo(out, MountedDisc()->Time(), e.dir ? 0 : e.size, e.dir);
}

bool WildMatch(const std::string& pat, const std::string& s) {
    size_t p = 0, i = 0, star = std::string::npos, mark = 0;
    while (i < s.size()) {
        if (p < pat.size() && (pat[p] == '?' || std::toupper(uint8_t(pat[p])) == std::toupper(uint8_t(s[i])))) {
            p++;
            i++;
        } else if (p < pat.size() && pat[p] == '*') {
            star = p++;
            mark = i;
        } else if (star != std::string::npos) {
            p = star + 1;
            i = ++mark;
        } else {
            return false;
        }
    }
    while (p < pat.size() && pat[p] == '*') p++;
    return p == pat.size();
}

// past 2 GB a long offset wraps on Windows
void Seek(FILE* fp, uint64_t pos) {
#ifdef _WIN32
    _fseeki64(fp, int64_t(pos), SEEK_SET);
#else
    fseeko(fp, off_t(pos), SEEK_SET);
#endif
}

void IoStatus(uint32_t iosb, uint32_t status, uint32_t info) {
    if (!iosb) return;
    W32(iosb, status);
    W32(iosb + 4, info);
}

std::shared_ptr<File> FileFromHandle(uint32_t h) {
    ObjectRef o = FromHandle(h);
    if (!o || o->type != ObjType::File) return nullptr;
    return std::static_pointer_cast<File>(o);
}

std::string ObjectName(uint32_t attrs, uint32_t* root = nullptr) {
    if (root) *root = R32(attrs);
    return ReadAnsiString(R32(attrs + 4));
}

void Complete(uint32_t event, uint32_t apc, uint32_t apc_ctx, uint32_t iosb) {
    if (event)
        if (ObjectRef e = FromHandle(event)) SetEvent(*e);
    if (apc && Current()) QueueApc(*Current(), apc, apc_ctx, iosb, 0);
}

}  // namespace

std::string ReadAnsiString(uint32_t str) {
    if (!str) return {};
    uint16_t len = R16(str);
    uint32_t buf = R32(str + 4);
    if (!buf) return {};
    return std::string(reinterpret_cast<const char*>(HostPtr(buf)), len);
}

std::string ReadCString(uint32_t va, size_t max) {
    std::string s;
    if (!va) return s;
    for (size_t i = 0; i < max; i++) {
        char c = char(G<uint8_t>(va + uint32_t(i)));
        if (!c) break;
        s += c;
    }
    return s;
}

void MountDefaults(const std::string& game_dir, const std::string& data_dir) {
    {
        std::lock_guard<std::mutex> cache_lock(g_cdrom_cache_lock);
        g_cdrom_dirs.clear();
    }
    std::lock_guard<std::mutex> lock(g_links_lock);
    fs::path d = data_dir;
    g_devices[kCdRom] = game_dir;
    g_devices["\\DEVICE\\HARDDISK0\\PARTITION1"] = d / "E";
    g_devices["\\DEVICE\\HARDDISK0\\PARTITION2"] = d / "C";
    g_devices["\\DEVICE\\HARDDISK0\\PARTITION3"] = d / "X";
    g_devices["\\DEVICE\\HARDDISK0\\PARTITION4"] = d / "Y";
    g_devices["\\DEVICE\\HARDDISK0\\PARTITION5"] = d / "Z";
    for (auto& [k, v] : g_devices) {
        std::error_code ec;
        fs::create_directories(v, ec);
    }
    g_links["\\??\\D:"] = "\\Device\\CdRom0";
    const Disc* disc = MountedDisc();
    LOGI("files: D: is %s, hard disk under %s", disc ? disc->Path().string().c_str() : game_dir.c_str(), data_dir.c_str());
}

bool CreateSymbolicLink(const std::string& link, const std::string& target) {
    std::lock_guard<std::mutex> lock(g_links_lock);
    g_links[Upper(Normalize(link))] = Normalize(target);
    LOGI("files: link %s -> %s", link.c_str(), target.c_str());
    return true;
}

bool DeleteSymbolicLink(const std::string& link) {
    std::lock_guard<std::mutex> lock(g_links_lock);
    return g_links.erase(Upper(Normalize(link))) != 0;
}

std::string QuerySymbolicLink(const std::string& link) {
    std::lock_guard<std::mutex> lock(g_links_lock);
    auto it = g_links.find(Upper(Normalize(link)));
    return it == g_links.end() ? std::string() : it->second;
}

namespace {

struct Target {
    std::string host;                    // empty on the disc image or unmapped
    bool disc = false;                   // on the mounted disc image
    const Disc::Entry* entry = nullptr;  // there: the file or folder, null when missing
    bool cached = false;                 // read-only CdRom0 metadata already resolved from RAM cache
    bool exists = false;
    bool is_dir = false;
    uint64_t size = 0;
    uint64_t mtime = 0;
};

Target Resolve(const std::string& xbox_path, uint32_t root_handle) {
    std::string p = Normalize(xbox_path);
    if (root_handle) {
        if (auto f = FileFromHandle(root_handle)) p = Normalize(f->xbox + "\\" + p);
    }
    if (p.size() >= 2 && p[1] == ':') p = "\\??\\" + p;
    std::string dev_key;
    fs::path dev_root;
    {
        std::lock_guard<std::mutex> lock(g_links_lock);
        for (int depth = 0; depth < 8; depth++) {
            std::string up = Upper(p);
            bool changed = false;
            for (auto& [k, v] : g_links) {
                if (up.compare(0, k.size(), k) == 0 && (up.size() == k.size() || up[k.size()] == '\\')) {
                    p = v + p.substr(k.size());
                    changed = true;
                    break;
                }
            }
            if (!changed) break;
        }
        std::string up = Upper(p);
        const std::pair<const std::string, fs::path>* best = nullptr;
        for (auto& e : g_devices)
            if (up.compare(0, e.first.size(), e.first) == 0 && (up.size() == e.first.size() || up[e.first.size()] == '\\'))
                if (!best || e.first.size() > best->first.size()) best = &e;
        if (!best) return {};
        dev_key = best->first;
        dev_root = best->second;
    }
    std::vector<std::string> parts;
    std::string rest = p.substr(dev_key.size());
    size_t s = 0;
    while (s < rest.size()) {
        size_t e = rest.find('\\', s);
        if (e == std::string::npos) e = rest.size();
        if (e > s) parts.push_back(rest.substr(s, e - s));
        s = e + 1;
    }
    // no Xbox name holds ':', and fs::path would take "D:" as a host drive
    for (auto& part : parts)
        if (part.find(':') != std::string::npos) return {};
    if (dev_key == kCdRom) {
        if (const Disc* disc = MountedDisc()) return {{}, true, disc->Find(parts)};
        CdRomLookup lk = LookupCdRom(dev_root, parts);
        Target t;
        t.host = lk.path.string();
        t.cached = true;
        t.exists = lk.exists;
        t.is_dir = lk.is_dir;
        t.size = lk.size;
        t.mtime = lk.mtime;
        return t;
    }
    return {MatchCase(dev_root, parts).string()};
}

// Lightweight negative file-lookup cache for repeated missing ISO/HDD probes (e.g. Z:\ubi\*, D:\sgsm\*, D:\nba\*).
// Invalidated on any HDD file/folder creation, rename, or delete so newly written saves are always visible.
std::mutex g_neg_lock;
std::unordered_set<std::string> g_neg_missing;

bool IsKnownMissing(const std::string& name, uint32_t root) {
    if (root != 0 || name.empty()) return false;
    std::string key = Upper(Normalize(name));
    std::lock_guard<std::mutex> lock(g_neg_lock);
    return g_neg_missing.count(key) != 0;
}

void RememberMissing(const std::string& name, uint32_t root) {
    if (root != 0 || name.empty()) return;
    std::string key = Upper(Normalize(name));
    std::lock_guard<std::mutex> lock(g_neg_lock);
    if (g_neg_missing.size() < 4096) g_neg_missing.insert(std::move(key));
}

void InvalidateMissingCache() {
    std::lock_guard<std::mutex> lock(g_neg_lock);
    g_neg_missing.clear();
}

// the disc image is read only: nothing on it is created, replaced or written
uint32_t OpenOnDisc(const Disc::Entry* e, const std::string& name, uint32_t root, uint32_t handle_out, uint32_t iosb,
                    uint32_t disposition, uint32_t options) {
    if (!e && (disposition == 1 || disposition == 4)) {  // FILE_OPEN or FILE_OVERWRITE need an existing file
        RememberMissing(name, root);
        IoStatus(iosb, kObjectNameNotFound, 5);
        return kObjectNameNotFound;
    }
    if (!e || (disposition != 1 && disposition != 3)) {
        IoStatus(iosb, kAccessDenied, 0);
        return kAccessDenied;
    }
    if (e->dir && !(options & 1) && (options & 0x40)) {  // options 1 FILE_DIRECTORY_FILE, 0x40 FILE_NON_DIRECTORY_FILE
        IoStatus(iosb, kFileIsADirectory, 0);
        return kFileIsADirectory;
    }
    auto f = std::make_shared<File>();
    f->xbox = Normalize(name);
    f->entry = e;
    f->dir = e->dir;
    W32(handle_out, NewHandle(f));
    IoStatus(iosb, kSuccess, 1);
    return kSuccess;
}

}  // namespace

std::string ResolvePath(const std::string& xbox_path, uint32_t root_handle) { return Resolve(xbox_path, root_handle).host; }

bool ReadGameFile(const std::string& xbox_path, std::vector<uint8_t>& out) {
    Target t = Resolve(xbox_path, 0);
    if (t.disc) {
        if (!t.entry || t.entry->dir) return false;
        out.resize(t.entry->size);
        return MountedDisc()->Read(*t.entry, 0, out.data(), t.entry->size) == t.entry->size;
    }
    std::ifstream f(t.host, std::ios::binary);
    if (!f) return false;
    out.assign(std::istreambuf_iterator<char>(f), {});
    return true;
}

// exports

KERNEL_EXPORT(190, NtCreateFile, 9) {
    uint32_t handle_out = a[0], access = a[1], attrs = a[2], iosb = a[3], disposition = a[7], options = a[8];
    (void)access;
    uint32_t root;
    std::string name = ObjectName(attrs, &root);
    if (disposition == 1 && IsKnownMissing(name, root)) {
        IoStatus(iosb, kObjectNameNotFound, 5);
        return kObjectNameNotFound;
    }
    Target t = Resolve(name, root);
    if (t.disc) return OpenOnDisc(t.entry, name, root, handle_out, iosb, disposition, options);
    const std::string& host = t.host;
    if (host.empty()) {
        LOGW("NtCreateFile: no mapping for %s", name.c_str());
        IoStatus(iosb, kObjectPathNotFound, 0);
        return kObjectPathNotFound;
    }
    std::error_code ec;
    bool exists = t.cached ? t.exists : fs::exists(host, ec);
    bool is_dir = t.cached ? (t.exists && t.is_dir) : (exists && fs::is_directory(host, ec));
    bool want_dir = options & 1;
    uint32_t info = 1;  // FILE_OPENED
    if (want_dir || is_dir) {
        if (!exists) {
            if (disposition == 1 || disposition == 4) {
                RememberMissing(name, root);
                IoStatus(iosb, kObjectNameNotFound, 5);
                return kObjectNameNotFound;
            }
            fs::create_directories(host, ec);
            InvalidateMissingCache();
            info = 2;
        } else if (disposition == 2) {
            IoStatus(iosb, kObjectNameCollision, 4);
            return kObjectNameCollision;
        }
        if (!want_dir && (options & 0x40)) {
            IoStatus(iosb, kFileIsADirectory, 0);
            return kFileIsADirectory;
        }
        auto f = std::make_shared<File>();
        f->host = host;
        f->xbox = Normalize(name);
        f->dir = true;
        f->readonly = t.cached;
        f->cached_mtime = t.mtime;
        W32(handle_out, NewHandle(f));
        IoStatus(iosb, kSuccess, info);
        return kSuccess;
    }
    const char* mode = nullptr;
    switch (disposition) {
        case 0:  // supersede
        case 5:  // overwrite if
            mode = "w+b";
            info = exists ? 3 : 2;
            break;
        case 1:  // open
            if (!exists) {
                RememberMissing(name, root);
                IoStatus(iosb, kObjectNameNotFound, 5);
                return kObjectNameNotFound;
            }
            mode = t.cached ? "rb" : "r+b";
            break;
        case 2:  // create
            if (exists) {
                IoStatus(iosb, kObjectNameCollision, 4);
                return kObjectNameCollision;
            }
            mode = "w+b";
            info = 2;
            break;
        case 3:  // open if
            mode = exists ? (t.cached ? "rb" : "r+b") : "w+b";
            info = exists ? 1 : 2;
            break;
        case 4:  // overwrite
            if (!exists) {
                IoStatus(iosb, kObjectNameNotFound, 5);
                return kObjectNameNotFound;
            }
            mode = "w+b";
            info = 3;
            break;
        default:
            return kInvalidParameter;
    }
    // a file in a missing folder fails as on the console: XAPI probes saves with OPEN_ALWAYS
    if (!exists && !fs::is_directory(fs::path(host).parent_path(), ec)) {
        IoStatus(iosb, kObjectPathNotFound, 0);
        return kObjectPathNotFound;
    }
    FILE* fp = std::fopen(host.c_str(), mode);
    if (!fp && std::string(mode) == "r+b") fp = std::fopen(host.c_str(), "rb");  // read only media
    if (!fp) {
        LOGW("NtCreateFile: cannot open %s", host.c_str());
        IoStatus(iosb, kAccessDenied, 0);
        return kAccessDenied;
    }
    auto f = std::make_shared<File>();
    f->host = host;
    f->xbox = Normalize(name);
    f->fp = fp;
    f->readonly = t.cached;
    f->cached_size = t.size;
    f->cached_mtime = t.mtime;
    f->fp_pos = 0;
    f->AttachReadBuffer();
    f->delete_on_close = options & 0x1000;  // FILE_DELETE_ON_CLOSE
    f->async = !(options & 0x30) && !t.cached;  // hard disk async handles return STATUS_PENDING (Spider-Man 2 saves)
    if (!exists && disposition != 1) InvalidateMissingCache();
    W32(handle_out, NewHandle(f));
    IoStatus(iosb, kSuccess, info);
    return kSuccess;
}

KERNEL_EXPORT(202, NtOpenFile, 6) {
    // same as create with FILE_OPEN
    uint32_t handle_out = a[0], attrs = a[2], iosb = a[3], options = a[5];
    uint32_t root;
    std::string name = ObjectName(attrs, &root);
    if (IsKnownMissing(name, root)) {
        IoStatus(iosb, kObjectNameNotFound, 5);
        return kObjectNameNotFound;
    }
    Target t = Resolve(name, root);
    if (t.disc) return OpenOnDisc(t.entry, name, root, handle_out, iosb, 1, options);
    const std::string& host = t.host;
    std::error_code ec;
    const bool exists = t.cached ? t.exists : (!host.empty() && fs::exists(host, ec));
    if (host.empty() || !exists) {
        RememberMissing(name, root);
        IoStatus(iosb, kObjectNameNotFound, 5);
        return host.empty() ? kObjectPathNotFound : kObjectNameNotFound;
    }
    auto f = std::make_shared<File>();
    f->host = host;
    f->xbox = Normalize(name);
    f->dir = t.cached ? t.is_dir : fs::is_directory(host, ec);
    f->readonly = t.cached;
    f->cached_size = t.size;
    f->cached_mtime = t.mtime;
    if (!f->dir) {
        f->fp = std::fopen(host.c_str(), t.cached ? "rb" : "r+b");
        if (!f->fp && !t.cached) f->fp = std::fopen(host.c_str(), "rb");
        if (!f->fp) return kAccessDenied;
        f->fp_pos = 0;
        f->AttachReadBuffer();
    }
    f->async = !(options & 0x30) && !t.cached;
    W32(handle_out, NewHandle(f));
    IoStatus(iosb, kSuccess, 1);
    return kSuccess;
}

// I/O completes before the call returns: the status block is written, then the file object, the event and the
// APC are signalled (GetOverlappedResult without an event waits on the file handle)
static uint32_t Finish(File& f, uint32_t status, uint32_t n, uint32_t event, uint32_t apc, uint32_t apc_ctx, uint32_t iosb) {
    IoStatus(iosb, status, n);
    SetEvent(f);
    // Synchronous NT error (e.g. STATUS_END_OF_FILE) fails ReadFileEx/WriteFileEx immediately without queueing an APC.
    uint32_t queued_apc = ((status & 0xC0000000u) == 0xC0000000u) ? 0 : apc;
    Complete(event, queued_apc, apc_ctx, iosb);
    return status;
}

static uint64_t Offset(File& f, uint32_t off) {
    int64_t o = off ? int64_t(R64(off)) : -1;
    return o >= 0 ? uint64_t(o) : f.pos;
}

// pages is the FILE_SEGMENT_ELEMENT array for scatter and gather, 0 for one buffer
static uint32_t Transfer(const Args& a, bool write, uint32_t pages) {
    uint32_t h = a[0], event = a[1], apc = a[2], apc_ctx = a[3], iosb = a[4], buf = a[5], len = a[6], off = a[7];
    auto f = FileFromHandle(h);
    if (!f || (!f->fp && !f->entry)) return kInvalidHandle;
    if (write && f->entry) return kAccessDenied;
    ResetEvent(*f);
    std::lock_guard<std::mutex> lock(f->io);
    uint64_t pos = Offset(*f, off);
    if (f->fp) {
#ifndef _WIN32
        const bool use_pread = (!write && f->readonly);
#else
        const bool use_pread = false;
#endif
        if (!use_pread) {
            const uint8_t want_op = write ? 2 : 1;
            if (pos != f->fp_pos || (f->last_op != 0 && f->last_op != want_op)) {
                Seek(f->fp, pos);
                f->fp_pos = pos;
            }
            f->last_op = want_op;
        }
    }
    uint32_t n = 0;
    auto io_start = std::chrono::steady_clock::now();
    while (n < len) {
        uint32_t at = pages ? R32(pages + n / 0x1000 * 8) + n % 0x1000 : buf + n;
        uint32_t chunk = pages ? std::min(len - n, 0x1000 - n % 0x1000) : len;
        size_t done = 0;
        if (f->entry) {
            done = MountedDisc()->Read(*f->entry, pos + n, HostPtr(at), chunk);
        } else if (write) {
            done = std::fwrite(HostPtr(at), 1, chunk, f->fp);
        } else {
#ifndef _WIN32
            if (f->readonly) done = f->ReadCachedPread(pos + n, HostPtr(at), chunk);
            else done = std::fread(HostPtr(at), 1, chunk, f->fp);
#else
            done = std::fread(HostPtr(at), 1, chunk, f->fp);
#endif
        }
        n += uint32_t(done);
        if (done < chunk) break;
    }
    if (!write) {
        uint64_t ns = uint64_t(std::chrono::duration_cast<std::chrono::nanoseconds>(std::chrono::steady_clock::now() - io_start).count());
        gpu::g_perf_io_ns.fetch_add(ns, std::memory_order_relaxed);
        gpu::g_perf_io_reads.fetch_add(1, std::memory_order_relaxed);
        gpu::g_perf_io_bytes.fetch_add(n, std::memory_order_relaxed);
        uint64_t prev = gpu::g_perf_io_max_ns.load(std::memory_order_relaxed);
        while (ns > prev && !gpu::g_perf_io_max_ns.compare_exchange_weak(prev, ns, std::memory_order_relaxed)) {
        }
    }
    f->pos = pos + n;
    if (f->fp) f->fp_pos = f->pos;
    if (write && n < len) return Finish(*f, 0xC000007F, n, event, apc, apc_ctx, iosb);  // disk full
    if (!write && len && !n) return Finish(*f, kEndOfFile, 0, event, apc, apc_ctx, iosb);
    // Spider-Man 2 reads its saves 512 bytes a frame via async HDD I/O and treats synchronous STATUS_SUCCESS as EOF.
    constexpr uint32_t kPending = 0x00000103u;
    const bool pending = f->async && f->fp && !apc;
    uint32_t status = Finish(*f, kSuccess, n, event, apc, apc_ctx, iosb);
    return pending ? kPending : status;
}

KERNEL_EXPORT(219, NtReadFile, 8) { return Transfer(a, false, 0); }
KERNEL_EXPORT(236, NtWriteFile, 8) { return Transfer(a, true, 0); }
// the buffer argument is an array of one page per element
KERNEL_EXPORT(220, NtReadFileScatter, 8) { return Transfer(a, false, a[5]); }
KERNEL_EXPORT(237, NtWriteFileGather, 8) { return Transfer(a, true, a[5]); }

KERNEL_EXPORT(211, NtQueryInformationFile, 5) {
    uint32_t h = a[0], iosb = a[1], out = a[2], len = a[3], cls = a[4];
    auto f = FileFromHandle(h);
    if (!f) return kInvalidHandle;
    std::error_code ec;
    uint64_t size = f->dir ? 0 : f->entry ? f->entry->size : f->readonly ? f->cached_size : fs::file_size(f->host, ec);
    if (f->fp && !f->readonly) {
        std::fflush(f->fp);
        size = fs::file_size(f->host, ec);
    }
    std::memset(HostPtr(out), 0, len);
    switch (cls) {
        case 4: {  // FileBasicInformation
            uint64_t t = f->entry ? MountedDisc()->Time()
                       : f->readonly ? f->cached_mtime
                                     : ToFileTime(fs::last_write_time(f->host, ec));
            for (int i = 0; i < 4; i++) W64(out + i * 8, t);
            W32(out + 0x20, f->dir ? 0x10 : 0x80);
            IoStatus(iosb, kSuccess, 0x28);
            return kSuccess;
        }
        case 5:  // FileStandardInformation
            W64(out, (size + 0xFFF) & ~0xFFFull);
            W64(out + 8, size);
            W32(out + 0x10, 1);  // NumberOfLinks
            G<uint8_t>(out + 0x15) = f->dir;  // Directory, after DeletePending
            IoStatus(iosb, kSuccess, 0x18);
            return kSuccess;
        case 14:  // FilePositionInformation
            W64(out, f->pos);
            IoStatus(iosb, kSuccess, 8);
            return kSuccess;
        case 34:  // FileNetworkOpenInformation
            if (f->entry) FillNetworkInfo(out, *f->entry);
            else if (f->readonly) FillNetworkInfo(out, f->cached_mtime, f->cached_size, f->dir);
            else FillNetworkInfo(out, f->host);
            IoStatus(iosb, kSuccess, 0x38);
            return kSuccess;
        case 22:  // FileModeInformation
        case 16:
            IoStatus(iosb, kSuccess, 4);
            return kSuccess;
        default:
            LOG_FIRST(8, "NtQueryInformationFile: class %u", cls);
            return kInvalidParameter;
    }
}

KERNEL_EXPORT(226, NtSetInformationFile, 5) {
    uint32_t h = a[0], iosb = a[1], in = a[2], cls = a[4];
    auto f = FileFromHandle(h);
    if (!f) return kInvalidHandle;
    if (f->entry && cls != 14 && cls != 4) return kAccessDenied;
    std::error_code ec;
    switch (cls) {
        case 14:  // position
            f->pos = R64(in);
            break;
        case 19:  // allocation: only a size below the end of file cuts it
        case 20:  // end of file
            if (f->fp) {
                std::lock_guard<std::mutex> lock(f->io);
                std::fflush(f->fp);
                uint64_t size = fs::file_size(f->host, ec);
                if (cls == 20 || R64(in) < size) fs::resize_file(f->host, R64(in), ec);
            }
            break;
        case 13:  // disposition
            f->delete_on_close = G<uint8_t>(in) != 0;
            break;
        case 10: {  // rename: ReplaceIfExists, RootDirectory, FileName (ANSI_STRING inline)
            uint32_t root = R32(in + 4);
            std::string target = ReadAnsiString(in + 8);
            std::string host = ResolvePath(target, root);
            if (host.empty()) return kObjectPathNotFound;
            if (f->fp) std::fflush(f->fp);
            fs::rename(f->host, host, ec);
            if (ec) return kAccessDenied;
            f->host = host;
            break;
        }
        case 4:  // basic, times and attributes are not kept
            break;
        default:
            LOG_FIRST(8, "NtSetInformationFile: class %u", cls);
            return kInvalidParameter;
    }
    IoStatus(iosb, kSuccess, 0);
    return kSuccess;
}

static uint32_t VolumeInformation(uint32_t out, uint32_t len, uint32_t cls, uint32_t& written) {
    if (out && len) std::memset(HostPtr(out), 0, len);
    switch (cls) {
        case 3:  // FileFsSizeInformation: 16 GiB total, 8 GiB free in 16 KiB units
            W64(out, 0x100000);
            W64(out + 8, 0x80000);
            W32(out + 0x10, 32);
            W32(out + 0x14, 512);
            written = 0x18;
            return kSuccess;
        case 7:  // FileFsFullSizeInformation
            W64(out, 0x100000);
            W64(out + 8, 0x80000);
            W64(out + 0x10, 0x80000);
            W32(out + 0x18, 32);
            W32(out + 0x1C, 512);
            written = 0x20;
            return kSuccess;
        case 1:  // FileFsVolumeInformation
            W32(out + 8, 0x12345678);  // VolumeSerialNumber
            written = 0x18;
            return kSuccess;
        case 5:  // FileFsAttributeInformation: attributes, max name, name length, "FATX"
            W32(out, 0);
            W32(out + 4, 42);
            W32(out + 8, 4);
            std::memcpy(HostPtr(out + 12), "FATX", 4);
            written = 16;
            return kSuccess;
        default:
            LOG_FIRST(8, "volume information: class %u", cls);
            written = 0;
            return kInvalidParameter;
    }
}

KERNEL_EXPORT(218, NtQueryVolumeInformationFile, 5) {
    uint32_t iosb = a[1], out = a[2], len = a[3], cls = a[4], written = 0;
    uint32_t status = VolumeInformation(out, len, cls, written);
    if (status == kSuccess) IoStatus(iosb, kSuccess, written);
    return status;
}

// (FileObject, FsInformationClass, Length, FsInformation, ReturnedLength): Spider-Man 2 kernel import #76
KERNEL_EXPORT(76, IoQueryVolumeInformation, 5) {
    uint32_t cls = a[1], len = a[2], out = a[3], ret = a[4], written = 0;
    uint32_t status = VolumeInformation(out, len, cls, written);
    if (ret) W32(ret, written);
    return status;
}

KERNEL_EXPORT(207, NtQueryDirectoryFile, 10) {
    uint32_t h = a[0], event = a[1], apc = a[2], apc_ctx = a[3], iosb = a[4], out = a[5], len = a[6], cls = a[7],
             mask = a[8], restart = a[9];
    auto f = FileFromHandle(h);
    if (!f || !f->dir) return kInvalidHandle;
    if (cls != 1) {
        LOG_FIRST(8, "NtQueryDirectoryFile: class %u", cls);
        return kInvalidParameter;
    }
    std::string pat = mask ? ReadAnsiString(mask) : "*";
    if (!f->listed || (restart & 0xFF)) {
        f->entries.clear();
        f->disc_entries.clear();
        if (f->entry) {
            for (const Disc::Entry& e : f->entry->children)
                if (WildMatch(pat, e.name)) f->disc_entries.push_back(&e);
        } else {
            std::error_code ec;
            for (auto& e : fs::directory_iterator(f->host, ec))
                if (WildMatch(pat, e.path().filename().string())) f->entries.push_back(e);
            std::sort(f->entries.begin(), f->entries.end());
        }
        f->next = 0;
        f->listed = true;
    }
    if (f->next >= (f->entry ? f->disc_entries.size() : f->entries.size())) {
        IoStatus(iosb, kNoMoreFiles, 0);
        return f->next == 0 ? kNoSuchFile : kNoMoreFiles;
    }
    size_t i = f->next++;
    std::string fname = f->entry ? f->disc_entries[i]->name : f->entries[i].path().filename().string();
    uint32_t need = 0x40 + uint32_t(fname.size());
    if (len < need) return kBufferTooSmall;
    std::memset(HostPtr(out), 0, need);
    // times, sizes and attributes sit at the same place
    if (f->entry) FillNetworkInfo(out + 8, *f->disc_entries[i]);
    else FillNetworkInfo(out + 8, f->entries[i].path());
    // FILE_DIRECTORY_INFORMATION has EndOfFile before AllocationSize, the reverse of the network info
    W32(out + 0x38, R32(out + 8 + 0x30));
    uint64_t alloc = R64(out + 8 + 0x20), eof = R64(out + 8 + 0x28);
    W64(out + 0x28, eof);
    W64(out + 0x30, alloc);
    W32(out + 0x3C, uint32_t(fname.size()));
    std::memcpy(HostPtr(out + 0x40), fname.data(), fname.size());
    IoStatus(iosb, kSuccess, need);
    Complete(event, apc, apc_ctx, iosb);
    return kSuccess;
}

KERNEL_EXPORT(210, NtQueryFullAttributesFile, 2) {
    uint32_t root = R32(a[0]);
    std::string name = ReadAnsiString(R32(a[0] + 4));
    if (IsKnownMissing(name, root)) return kObjectNameNotFound;
    Target t = Resolve(name, root);
    std::error_code ec;
    const bool ok = t.disc ? (t.entry != nullptr) : t.cached ? t.exists : (!t.host.empty() && fs::exists(t.host, ec));
    if (!ok) {
        RememberMissing(name, root);
        return kObjectNameNotFound;
    }
    if (t.disc) FillNetworkInfo(a[1], *t.entry);
    else if (t.cached) FillNetworkInfo(a[1], t.mtime, t.size, t.is_dir);
    else FillNetworkInfo(a[1], t.host);
    return kSuccess;
}

KERNEL_EXPORT(195, NtDeleteFile, 1) {
    std::string host = ResolvePath(ReadAnsiString(R32(a[0] + 4)), R32(a[0]));
    std::error_code ec;
    if (host.empty() || !fs::remove(host, ec)) return kObjectNameNotFound;
    InvalidateMissingCache();
    return kSuccess;
}

KERNEL_EXPORT(198, NtFlushBuffersFile, 2) {
    if (auto f = FileFromHandle(a[0]))
        if (f->fp) std::fflush(f->fp);
    IoStatus(a[1], kSuccess, 0);
    return kSuccess;
}

KERNEL_EXPORT(200, NtFsControlFile, 10) {
    IoStatus(a[4], kSuccess, 0);
    return kSuccess;
}

// IOCTL_SCSI_PASS_THROUGH_DIRECT: the reply goes to the data buffer the SCSI_PASS_THROUGH_DIRECT names
constexpr uint32_t kScsiPassThroughDirect = 0x4D014;
constexpr uint32_t kSptdTransferLength = 0xC;
constexpr uint32_t kSptdDataBuffer = 0x14;
constexpr uint32_t kSptdCdb = 0x1C;
constexpr uint8_t kModeSense10 = 0x5A;
constexpr uint8_t kXboxSecurityPage = 0x3E;
constexpr uint32_t kSecurityPageBytes = 13;  // mode header, page code and length, then the three bytes XAPI checks

// XAPI starts a title whose media must be an Xbox DVD only once the drive's security page reports an
// authenticated disc (page bytes 2 and 4 set, byte 3 one); the game files stand in for that disc
static void ScsiPassThrough(uint32_t sptd) {
    uint32_t cdb = sptd + kSptdCdb;
    if (G<uint8_t>(cdb) != kModeSense10 || (G<uint8_t>(cdb + 2) & 0x3F) != kXboxSecurityPage) return;
    uint32_t data = R32(sptd + kSptdDataBuffer), n = R32(sptd + kSptdTransferLength);
    if (!data || n < kSecurityPageBytes || n > 0xFF) return;
    std::memset(HostPtr(data), 0, n);
    G<uint8_t>(data + 1) = uint8_t(n - 2);  // mode data length, big endian
    G<uint8_t>(data + 8) = kXboxSecurityPage;
    G<uint8_t>(data + 9) = uint8_t(n - 10);
    G<uint8_t>(data + 10) = 1;
    G<uint8_t>(data + 11) = 1;
    G<uint8_t>(data + 12) = 1;
}

KERNEL_EXPORT(196, NtDeviceIoControlFile, 10) {
    uint32_t iosb = a[4], code = a[5], in = a[6], out = a[8], out_len = a[9];
    LOG_FIRST(16, "NtDeviceIoControlFile: code %08X", code);
    if (out && out_len) std::memset(HostPtr(out), 0, out_len);
    if (code == 0x70000 && out_len >= 0x18) {  // IOCTL_DISK_GET_DRIVE_GEOMETRY
        W64(out, 1000);
        W32(out + 8, 12);
        W32(out + 12, 255);
        W32(out + 16, 63);
        W32(out + 20, 512);
    }
    if (code == kScsiPassThroughDirect && in) ScsiPassThrough(in);
    IoStatus(iosb, kSuccess, out_len);
    return kSuccess;
}

KERNEL_EXPORT(67, IoCreateSymbolicLink, 2) {
    CreateSymbolicLink(ReadAnsiString(a[0]), ReadAnsiString(a[1]));
    return kSuccess;
}

KERNEL_EXPORT(69, IoDeleteSymbolicLink, 1) {
    return DeleteSymbolicLink(ReadAnsiString(a[0])) ? kSuccess : kObjectNameNotFound;
}

KERNEL_EXPORT(203, NtOpenSymbolicLinkObject, 2) {
    std::string name = ObjectName(a[1]);
    std::string target = QuerySymbolicLink(name);
    if (target.empty()) return kObjectNameNotFound;
    auto l = std::make_shared<Link>();
    l->target = target;
    W32(a[0], NewHandle(l));
    return kSuccess;
}

KERNEL_EXPORT(215, NtQuerySymbolicLinkObject, 3) {
    ObjectRef o = FromHandle(a[0]);
    if (!o || o->type != ObjType::SymLink) return kInvalidHandle;
    auto& t = static_cast<Link&>(*o).target;
    uint32_t str = a[1];
    uint16_t maxlen = R16(str + 2);
    if (a[2]) W32(a[2], uint32_t(t.size()));
    if (t.size() > maxlen) return kBufferTooSmall;
    std::memcpy(HostPtr(R32(str + 4)), t.data(), t.size());
    W16(str, uint16_t(t.size()));
    return kSuccess;
}

}  // namespace kernel
