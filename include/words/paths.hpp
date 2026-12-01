#pragma once

#include <cstdlib>
#include <filesystem>
#include <stdexcept>

namespace fs = std::filesystem;

inline fs::path get_data_dir() {
    const char* home = std::getenv("HOME");
    if (home == nullptr || *home == '\0') {
        throw std::runtime_error("HOME environment variable is not set");
    }

    return fs::path(home) / ".local" / "words";
}
