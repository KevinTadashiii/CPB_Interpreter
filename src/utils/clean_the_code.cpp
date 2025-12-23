#include "../../include/utils/clean_the_code.h"

#include <array>
#include <string>
#include <algorithm>
#include <optional>

using namespace std;

string clean_the_code(optional<string> &raw_code) {
    for (int i = 0; i < (raw_code ? raw_code->length() : 0); i++) {
        if (constexpr array valid_characters = {'<', '>', '+', '-', '.', ',', '[', ']'}; ranges::find(valid_characters, (*raw_code)[i]) == end(valid_characters)) {
            raw_code->erase(i, 1);
            i--;
        }
    }
    string clean_code = *raw_code;
    
    return clean_code;
}