#include "XorCipher.h"

std::string XorCipher::encrypt(const std::string& text, const std::string& key) {
    if (key.empty()) return text;
    std::string result;
    for (size_t i = 0; i < text.length(); ++i) {
        result += (char)(text[i] ^ key[i % key.length()]);
    }
    return result;
}

std::string XorCipher::decrypt(const std::string& text, const std::string& key) {
    // XOR is symmetric
    return encrypt(text, key);
}