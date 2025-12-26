#include <iostream>
#include <string>
#include <optional>

using namespace std;

int is_brainfuck_file_valid(const optional<string> &code) {
    if (code == "") {
        cerr << "No valid Brainfuck code loaded. Exiting program.\n";
        return 0;
    }
    return 1;
}