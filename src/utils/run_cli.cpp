#include <iostream>

#include "utils/run_cli.h"
#include "interpreter.h"
#include "utils/clean_the_code.h"
#include "utils/is_brainfuck_file_valid.h"
#include "utils/read_file.h"

using namespace std;

int run_cli(char *argv[]) {
    auto code = read_file(argv[1]);

    if (!code.has_value()) {
        std::cerr << "Error: Could not open file " << argv[1] << endl;
        return 1;
    }

    if (!is_brainfuck_file_valid(code)) {
        return 1;
    }

    interpret(clean_the_code(code));

    return 0;
}
