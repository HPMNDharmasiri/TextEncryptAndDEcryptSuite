#include "VigenereCipher.h"
#include <cctype>

std::string VigenereCipher::encrypt(const std::string& text, const std::string& key) {
    if (key.empty()) return text;
    std::string result;
    for (size_t i = 0, j = 0; i < text.size(); ++i) {
        char ch = text[i];
        if (std::isalpha(ch)) {
            char base = std::isupper(ch) ? 'A' : 'a';
            char k = std::toupper(key[j % key.size()]) - 'A';
            result += (char)(((ch - base + k) % 26) + base);
            ++j;
        } else {
            result += ch;
        }
    }
    return result;
}

std::string VigenereCipher::decrypt(const std::string& text, const std::string& key) {
    if (key.empty()) return text;
    std::string result;
    for (size_t i = 0, j = 0; i < text.size(); ++i) {
        char ch = text[i];
        if (std::isalpha(ch)) {
            char base = std::isupper(ch) ? 'A' : 'a';
            char k = std::toupper(key[j % key.size()]) - 'A';
            result += (char)(((ch - base - k + 26) % 26) + base);
            ++j;
        } else {
            result += ch;
        }
    }
    return result;
}