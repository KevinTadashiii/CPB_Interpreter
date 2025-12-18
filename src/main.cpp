#include <string>

#include "utils/open_brainfuck_file.h"
#include "utils/clean_the_code.h"
#include "interpreter.h"
#include "utils/is_brainfuck_file_valid.h"

using namespace std;

int main(const int argc, char *argv[]) {
    auto raw_code = open_brainfuck_file(argc, argv);
    if (!raw_code.has_value()) {
        return 1;
    }

    if (is_brainfuck_file_valid(raw_code)) {
        return 1;
    }

    const string clean_code = clean_the_code(raw_code);

    interpret(clean_code);
    
    return 0;
}
