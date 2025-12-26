cmake_minimum_required(VERSION 3.31.6)
project(CPBInterpreter)

set(CMAKE_CXX_STANDARD 20)

# Source files
set(SRC_FILES
        src/main.cpp
        src/interpreter.cpp
        src/utils/build_bracket_map.cpp
        src/utils/clean_the_code.cpp
        src/utils/is_brainfuck_file_valid.cpp
        src/utils/read_file.cpp
        src/utils/run_cli.cpp
)

# Header files
set(HEADER_FILES
        include/interpreter.h
        include/utils/build_bracket_map.h
        include/utils/clean_the_code.h
        include/utils/is_brainfuck_file_valid.h
        include/utils/read_file.h
        include/utils/run_cli.h
)

add_executable(${PROJECT_NAME} ${SRC_FILES} ${HEADER_FILES})

# Include directories
target_include_directories(${PROJECT_NAME} PRIVATE
        ${CMAKE_SOURCE_DIR}/include
)