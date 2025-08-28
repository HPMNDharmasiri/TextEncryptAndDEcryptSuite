#include "SimpleSubstitutionCipher.h"
#include <cctype>

static const std::string alphabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
static const std::string substKey = "QWERTYUIOPASDFGHJKLZXCVBNM";

std::string SimpleSubstitutionCipher::encrypt(const std::string& text, const std::string&) {
    std::string result;
    for (char ch : text) {
        if (std::isalpha(ch)) {
            bool isUpper = std::isupper(ch);
            size_t idx = alphabet.find(std::toupper(ch));
            char mapped = substKey[idx];
            result += isUpper ? mapped : std::tolower(mapped);
        } else {
            result += ch;
        }
    }
    return result;
}

std::string SimpleSubstitutionCipher::decrypt(const std::string& text, const std::string&) {
    std::string result;
    for (char ch : text) {
        if (std::isalpha(ch)) {
            bool isUpper = std::isupper(ch);
            size_t idx = substKey.find(std::toupper(ch));
            char mapped = alphabet[idx];
            result += isUpper ? mapped : std::tolower(mapped);
        } else {
            result += ch;
        }
    }
    return result;
}