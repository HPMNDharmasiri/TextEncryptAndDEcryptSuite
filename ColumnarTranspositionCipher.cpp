#include "ColumnarTranspositionCipher.h"
#include <vector>
#include <cmath>

std::string ColumnarTranspositionCipher::encrypt(const std::string& text, const std::string& key) {
    if (key.empty()) return text;
    int cols = (int)key.length();
    int rows = (int)std::ceil((double)text.length() / cols);
    std::vector<std::string> grid(cols, "");
    for (size_t i = 0; i < text.length(); ++i) {
        grid[i % cols] += text[i];
    }
    std::string result;
    for (int i = 0; i < cols; ++i) result += grid[i];
    return result;
}

std::string ColumnarTranspositionCipher::decrypt(const std::string& text, const std::string& key) {
    if (key.empty()) return text;
    int cols = (int)key.length();
    int rows = (int)std::ceil((double)text.length() / cols);
    std::vector<std::string> grid(cols);
    int colLength = (int)text.length() / cols;
    int extra = (int)text.length() % cols;
    int pos = 0;
    for (int i = 0; i < cols; ++i) {
        int len = (i < extra) ? colLength + 1 : colLength;
        grid[i] = text.substr(pos, len);
        pos += len;
    }
    std::string result;
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (i < (int)grid[j].length())
                result += grid[j][i];
        }
    }
    return result;
}