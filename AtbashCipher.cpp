#include "AtbashCipher.h"
#include <cctype>

std::string AtbashCipher::encrypt(const std::string& text, const std::string&) {
    std::string result;
    for (char ch : text) {
        if (std::isalpha(ch)) {
            char base = std::isupper(ch) ? 'A' : 'a';
            result += (char)(base + (25 - (ch - base)));
        } else {
            result += ch;
        }
    }
    return result;
}

std::string AtbashCipher::decrypt(const std::string& text, const std::string& key) {
    // Atbash is symmetric
    return encrypt(text, key);
}