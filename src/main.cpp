#include <iostream>

#include "utils/run_cli.h"

using namespace std;

int main(const int argc, char *argv[]) {
    if (argc == 2) {
        run_cli(argv);
    } else {
        cerr << "Usage : ./{program name} {path to brainfuck file}\n";
        return 1;
    }

    return 0;
}
