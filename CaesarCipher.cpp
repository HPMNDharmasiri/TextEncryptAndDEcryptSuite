#include "CaesarCipher.h"
#include <cctype>

std::string CaesarCipher::encrypt(const std::string& text, const std::string& key) {
    int shift = key.empty() ? 0 : std::stoi(key);
    std::string result;
    for (char ch : text) {
        if (std::isalpha(ch)) {
            char base = std::isupper(ch) ? 'A' : 'a';
            result += (char)(((ch - base + shift) % 26 + 26) % 26 + base);
        } else {
            result += ch;
        }
    }
    return result;
}

std::string CaesarCipher::decrypt(const std::string& text, const std::string& key) {
    int shift = key.empty() ? 0 : std::stoi(key);
    return encrypt(text, std::to_string(26 - shift));
}