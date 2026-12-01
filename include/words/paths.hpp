#pragma once

#include <filesystem>

namespace fs = std::filesystem;

inline const fs::path DATA_DIR = "/usr/words";

inline fs::path get_data_dir() {
    return DATA_DIR;
}
