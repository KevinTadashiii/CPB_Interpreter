#include "../../include/utils/read_file.h"

#include <fstream>
#include <sstream>
#include <string>
#include <optional>

using namespace std;

optional<string> read_file(const string& filename) {
    ifstream file(filename);
    if (!file.is_open()) {
        return nullopt;
    }

    stringstream buffer;
    buffer << file.rdbuf();
    return buffer.str();
}
