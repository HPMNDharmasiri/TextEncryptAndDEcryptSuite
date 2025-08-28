#include "RailFenceCipher.h"
#include <vector>
#include <string>
#include <stdexcept>

std::string RailFenceCipher::encrypt(const std::string& text, const std::string& key) {
    if (key.empty()) return text;
    int rails = 0;
    try {
        rails = std::stoi(key);
    } catch (...) {
        return text;
    }
    if (rails < 2 || rails > (int)text.length()) return text;

    std::vector<std::string> fence(rails);
    int rail = 0;
    int dir = 1;
    for (char ch : text) {
        fence[rail] += ch;
        rail += dir;
        if (rail == 0 || rail == rails - 1) dir = -dir;
    }
    std::string result;
    for (const auto& row : fence) result += row;
    return result;
}

std::string RailFenceCipher::decrypt(const std::string& text, const std::string& key) {
    if (key.empty()) return text;
    int rails = 0;
    try {
        rails = std::stoi(key);
    } catch (...) {
        return text;
    }
    if (rails < 2 || rails > (int)text.length()) return text;

    // Step 1: Figure out the zigzag pattern
    std::vector<int> rail_len(rails, 0);
    int rail = 0, dir = 1;
    for (size_t i = 0; i < text.length(); ++i) {
        rail_len[rail]++;
        rail += dir;
        if (rail == 0 || rail == rails - 1) dir = -dir;
    }

    // Step 2: Fill the rails with the correct letters
    std::vector<std::string> fence(rails);
    size_t pos = 0;
    for (int r = 0; r < rails; ++r) {
        fence[r] = text.substr(pos, rail_len[r]);
        pos += rail_len[r];
    }

    // Step 3: Read off the zigzag pattern
    std::string result;
    rail = 0; dir = 1;
    std::vector<size_t> idx(rails, 0);
    for (size_t i = 0; i < text.length(); ++i) {
        result += fence[rail][idx[rail]++];
        rail += dir;
        if (rail == 0 || rail == rails - 1) dir = -dir;
    }
    return result;
}