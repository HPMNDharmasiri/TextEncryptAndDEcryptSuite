#pragma once
#include <string>

class Cipher {
public:
    virtual ~Cipher() {}
    virtual std::string encrypt(const std::string& text, const std::string& key) = 0;
    virtual std::string decrypt(const std::string& text, const std::string& key) = 0;
};