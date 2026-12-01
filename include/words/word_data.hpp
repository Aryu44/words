#pragma once

#include <string>
#include <unordered_map>

struct WordData {
    std::string creatingDate;
    std::string updatingDate;
    std::unordered_map<std::string, std::string> words;
};
