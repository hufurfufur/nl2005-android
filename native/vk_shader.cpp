// HLSL to SPIR-V for the Vulkan renderer, through glslang's HLSL front end, with a cache on disk
#include "vk_shader.h"

#include <cctype>
#include <condition_variable>
#include <cstdio>
#include <cstdlib>
#include <deque>
#include <fstream>
#include <mutex>
#include <regex>
#include <thread>
#include <unordered_set>

#include <SPIRV/GlslangToSpv.h>
#include <glslang/Public/ResourceLimits.h>
#include <glslang/Public/ShaderLang.h>

#include "core/log.h"

namespace vkshader {

namespace {

std::filesystem::path g_dir;
std::mutex g_lock;
std::mutex g_cache_index_lock;
std::unordered_set<std::string> g_cached_files;
bool g_clip_distance = true;
bool g_point_size = false;
// bumped when the translation below changes, so older cached modules are not used
constexpr uint32_t kCacheVersion = 3;

struct Param {
    std::string type, name;
};

bool Opaque(const std::string& type) { return type.find("Texture") != std::string::npos || type.find("Sampler") != std::string::npos; }

std::vector<Param> Params(const std::string& list) {
    std::vector<Param> out;
    static const std::regex one(R"(\s*(.*?)\s*(\w+)\s*(,|$))");
    for (auto it = std::sregex_iterator(list.begin(), list.end(), one); it != std::sregex_iterator(); ++it)
        if ((*it)[2].length()) out.push_back({(*it)[1], (*it)[2]});
    return out;
}

// the index past the brace that closes the one at open
size_t CloseOf(const std::string& s, size_t open) {
    int depth = 0;
    for (size_t i = open; i < s.size(); i++) {
        if (s[i] == '{') depth++;
        if (s[i] == '}' && --depth == 0) return i + 1;
    }
    return std::string::npos;
}

std::string ReplaceWord(const std::string& src, const std::string& word, const std::string& repl) {
    if (word.empty()) return src;
    auto is_id = [](unsigned char c) { return std::isalnum(c) || c == '_'; };
    std::string out;
    out.reserve(src.size());
    size_t pos = 0;
    while (true) {
        size_t hit = src.find(word, pos);
        if (hit == std::string::npos) {
            out.append(src, pos, std::string::npos);
            break;
        }
        bool left_ok = hit == 0 || !is_id(static_cast<unsigned char>(src[hit - 1]));
        size_t after = hit + word.size();
        bool right_ok = after >= src.size() || !is_id(static_cast<unsigned char>(src[after]));
        if (left_ok && right_ok) {
            out.append(src, pos, hit - pos);
            out.append(repl);
            pos = after;
        } else {
            out.append(src, pos, after - pos);
            pos = after;
        }
    }
    return out;
}

// glslang without the optimizer hands a texture or sampler parameter over through a function variable, which
// Vulkan's SPIR-V forbids (a store to an opaque type, VUID 06924). Adreno drivers run it all the same; Mali's
// sample garbage through it. Each helper taking them is replaced by a copy per call site, named for the globals
// passed and reading them directly, declared after them, before main
std::string Specialize(const std::string& hlsl) {
    static const std::regex def(R"(\n(\w[\w<>]*)[ \t]+(\w+)\(([^()]*)\)\s*\{)");
    std::string s = hlsl, made;
    size_t from = 0;
    for (std::smatch m; std::regex_search(s.cbegin() + long(from), s.cend(), m, def);) {
        size_t start = from + size_t(m.position(0)), open = start + size_t(m.length(0)) - 1, end = CloseOf(s, open);
        std::vector<Param> params = Params(m[3]);
        size_t opaque = 0;
        while (opaque < params.size() && Opaque(params[opaque].type)) opaque++;
        if (!opaque || end == std::string::npos) {
            from = open;
            continue;
        }
        std::string type = m[1], name = m[2], body = s.substr(open, end - open), rest;
        for (size_t i = opaque; i < params.size(); i++) rest += (i > opaque ? ", " : "") + params[i].type + " " + params[i].name;
        s.erase(start, end - start);
        // the calls: name(global, global, ...) with one identifier per opaque parameter
        std::string pattern = "\\b" + name + "\\(";
        for (size_t i = 0; i < opaque; i++) pattern += R"(\s*(\w+)\s*,)";
        const std::regex call(pattern);
        std::string out;
        size_t at = 0;
        for (std::smatch c; std::regex_search(s.cbegin() + long(at), s.cend(), c, call);) {
            std::string spec = name, copy = body;
            for (size_t i = 0; i < opaque; i++) {
                spec += "_" + c[i + 1].str();
                copy = ReplaceWord(copy, params[i].name, c[i + 1].str());
            }
            std::string decl = "\n" + type + " " + spec + "(" + rest + ") " + copy + "\n";
            if (made.find(decl) == std::string::npos) made += decl;
            out += s.substr(at, size_t(c.position(0))) + spec + "(";
            at += size_t(c.position(0)) + size_t(c.length(0));
        }
        s = out + s.substr(at);
    }
    if (made.empty()) return hlsl;
    // the pixel shader's entry point follows the texture and sampler declarations
    size_t main = s.rfind("\nfloat4 main(");
    if (main == std::string::npos) return hlsl;
    return s.insert(main, made);
}

// fxc's spellings glslang does not read: 1.#INF for infinity
std::string Adapt(const std::string& hlsl, Stage stage) {
    std::string s = Specialize(hlsl);
    for (size_t at; (at = s.find("1.#INF")) != std::string::npos;) s.replace(at, 6, "asfloat(0x7F800000u)");
    // the pixel shader reads no clip distance, but VOut's would make it a ClipDistance input, which Mali's compiler
    // (Mali-G57, driver 0D801000) crashes on when the pipeline is made; so does the vertex shader's output there
    if (stage == Stage::Fragment || !g_clip_distance) {
        static const std::regex clip(R"(\n[ \t]*float behind : SV_ClipDistance0;)");
        s = std::regex_replace(s, clip, "");
    }
    if (stage == Stage::Vertex && !g_clip_distance) {
        static const std::regex write(R"(\n[ \t]*o\.behind = [^;]*;)");
        s = std::regex_replace(s, write, "");
    }
    // the game's vertex shaders (the ones with a fog output) give points their size; the passes draw no points
    if (stage == Stage::Vertex && g_point_size) {
        static const std::regex member(R"((\n[ \t]*)(float fogamt : TEXCOORD4;))");
        static const std::regex write(R"((\n[ \t]*)(o\.fogamt = [^;]*;))");
        // glslang reads no semantic as the point size: the builtin is named
        s = std::regex_replace(s, member, "$1$2$1[[vk::builtin(\"PointSize\")]] float psize : PSIZE;");
        s = std::regex_replace(s, write, "$1$2$1o.psize = 1;");
    }
    // the vertex inputs at the location of their register, ATTRn: the pipeline's attributes are numbered so
    static const std::regex attr(R"((\n[ \t]*)(\w+ v\d+ : ATTR(\d+);))");
    return std::regex_replace(s, attr, "$1[[vk::location($3)]] $2");
}

std::string CacheName(uint64_t hash) {
    char name[64];
    std::snprintf(name, sizeof(name), "%016llx_%u%s%s.spv", (unsigned long long)hash, kCacheVersion,
                  g_clip_distance ? "" : "_noclip", g_point_size ? "_psize" : "");
    return std::string(name);
}

std::filesystem::path CachePath(uint64_t hash) { return g_dir / CacheName(hash); }

bool Load(uint64_t hash, std::vector<uint32_t>& spirv) {
    if (g_dir.empty()) return false;
    std::string name = CacheName(hash);
    {
        std::lock_guard lock(g_cache_index_lock);
        if (!g_cached_files.empty() && g_cached_files.find(name) == g_cached_files.end()) return false;
    }
    std::ifstream f(g_dir / name, std::ios::binary | std::ios::ate);
    if (!f) return false;
    std::streamsize n = f.tellg();
    if (n <= 0 || n % 4) return false;
    spirv.resize(size_t(n) / 4);
    f.seekg(0);
    return bool(f.read(reinterpret_cast<char*>(spirv.data()), n));
}

struct PendingSpv {
    std::filesystem::path path;
    std::vector<uint32_t> spirv;
};

void EnqueueStore(std::filesystem::path p, std::vector<uint32_t> spirv) {
    struct Writer {
        std::mutex m;
        std::condition_variable cv;
        std::deque<PendingSpv> q;
        Writer() {
            std::thread([this] {
                for (;;) {
                    PendingSpv job;
                    {
                        std::unique_lock lock(m);
                        cv.wait(lock, [&] { return !q.empty(); });
                        job = std::move(q.front());
                        q.pop_front();
                    }
                    std::filesystem::path tmp = job.path;
                    tmp += ".tmp";
                    {
                        std::ofstream f(tmp, std::ios::binary);
                        if (!f) continue;
                        f.write(reinterpret_cast<const char*>(job.spirv.data()),
                                std::streamsize(job.spirv.size() * 4));
                    }
                    std::error_code ec;
                    std::filesystem::rename(tmp, job.path, ec);
                }
            }).detach();
        }
    };
    static Writer& w = *new Writer();
    {
        std::lock_guard lock(w.m);
        w.q.push_back({std::move(p), std::move(spirv)});
    }
    w.cv.notify_one();
}

void Store(uint64_t hash, const std::vector<uint32_t>& spirv) {
    if (g_dir.empty()) return;
    std::string name = CacheName(hash);
    {
        std::lock_guard lock(g_cache_index_lock);
        g_cached_files.insert(name);
    }
    EnqueueStore(g_dir / name, spirv);
}

}  // namespace

void Init(const std::filesystem::path& cache_dir, bool clip_distance, bool point_size) {
    std::lock_guard lock(g_lock);
    g_clip_distance = clip_distance;
    g_point_size = point_size;
    glslang::InitializeProcess();
    std::error_code ec;
    std::filesystem::create_directories(cache_dir, ec);
    g_dir = ec ? std::filesystem::path() : cache_dir;
    if (!g_dir.empty()) {
        std::lock_guard ilock(g_cache_index_lock);
        g_cached_files.clear();
        for (const auto& entry : std::filesystem::directory_iterator(g_dir, ec)) {
            if (entry.is_regular_file(ec)) g_cached_files.insert(entry.path().filename().string());
        }
        LOGR("vulkan: shader cache indexed %zu modules in %s", g_cached_files.size(), g_dir.c_str());
    }
}

bool Compile(const std::string& hlsl, const char* entry, Stage stage, uint64_t hash, std::vector<uint32_t>& spirv) {
    if (Load(hash, spirv)) return true;
    std::lock_guard lock(g_lock);
    EShLanguage lang = stage == Stage::Vertex ? EShLangVertex : EShLangFragment;
    std::string text = Adapt(hlsl, stage);
    const char* src = text.c_str();
    glslang::TShader sh(lang);
    sh.setStrings(&src, 1);
    sh.setEntryPoint("main");
    sh.setSourceEntryPoint(entry);
    sh.setEnvInput(glslang::EShSourceHlsl, lang, glslang::EShClientVulkan, 100);
    sh.setEnvClient(glslang::EShClientVulkan, glslang::EShTargetVulkan_1_1);
    sh.setEnvTarget(glslang::EShTargetSpv, glslang::EShTargetSpv_1_3);
    sh.setHlslIoMapping(true);
    sh.setAutoMapBindings(true);
    sh.setAutoMapLocations(true);
    sh.setShiftBinding(glslang::EResUbo, kBindingCb);
    sh.setShiftBinding(glslang::EResTexture, kBindingTex);
    sh.setShiftBinding(glslang::EResSampler, kBindingSampler);
    auto messages = EShMessages(EShMsgSpvRules | EShMsgVulkanRules | EShMsgReadHlsl | EShMsgHlslOffsets);
    if (!sh.parse(GetDefaultResources(), 100, false, messages)) {
        LOGE("vulkan: %s %s does not compile: %s", stage == Stage::Vertex ? "vertex" : "pixel", entry, sh.getInfoLog());
        LOGE("%s", text.c_str());
        return false;
    }
    glslang::TProgram program;
    program.addShader(&sh);
    if (!program.link(messages) || !program.mapIO()) {
        LOGE("vulkan: %s does not link: %s", entry, program.getInfoLog());
        return false;
    }
    glslang::SpvOptions options;
    options.disableOptimizer = true;
    options.validate = false;
    spirv.clear();
    glslang::GlslangToSpv(*program.getIntermediate(lang), spirv, &options);
    if (spirv.empty()) return false;
    Store(hash, spirv);
    return true;
}

}  // namespace vkshader
