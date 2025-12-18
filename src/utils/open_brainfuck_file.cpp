#include "../../include/utils/open_brainfuck_file.h"
#include "../../include/utils/read_file.h"

#include <iostream>
#include <ostream>
#include <string>
#include <optional>

using namespace std;

optional<string> open_brainfuck_file(const int argc, char *argv[]) {
    if (argc <= 1) {
        cerr << "Usage : {program} {brainfuck file}" << endl;
        return nullopt;
    }

    optional<string> code = read_file(argv[1]);

    if (!code.has_value()) {
        cerr << "Error: Could not open file " << argv[1] << endl;
        return nullopt;
    }

    return code;
}
