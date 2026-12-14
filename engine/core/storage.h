#pragma once
#include <cstdint>
#include <filesystem>
#include <string>
#include <vector>

namespace br::storage {

inline constexpr const char* kExpectedSha1 = "86ffb4081ffb1a8a5da2e03d3838382ce31d7ae8";

struct ResolvedPaths {
    std::filesystem::path project_dir;     // e.g. /storage/emulated/0/JSRF
    std::filesystem::path internal_dir;    // app files dir fallback
    std::filesystem::path hdd_dir;         // <project_dir>/hdd
    std::filesystem::path config_dir;      // <project_dir>/config
    std::filesystem::path shader_cache;    // <internal_dir>/shader_cache
    std::string custom_iso_path;           // optional SAF /proc/self/fd/N or explicit ISO path
};

void Configure(const std::string& project_dir, const std::string& internal_dir, const std::string& custom_iso);
const ResolvedPaths& Paths();
void SetCustomIso(const std::string& custom_iso);

// Locates & mounts Jet Set Radio Future ISO (without copying) and extracts default.xbe into memory.
bool MountAndLoadXbe(std::vector<uint8_t>& out_xbe, std::string& out_error);
std::string ActiveIsoPath();

}  // namespace br::storage
