cmake_minimum_required(VERSION 3.20)
project(HexViewer C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

if (MSVC)
    add_compile_options(/W4 /WX)
else()
    add_compile_options(-Wall -Wextra -Wpedantic -Werror)
endif()

include_directories(include)

add_executable(HexViewer
    src/main.c
    src/file_handler.c
    src/buffer.c
    src/hex_renderer.c
)

add_executable(HexViewer_tests
    tests/test_placeholder.c
    src/file_handler.c
    src/buffer.c
    src/hex_renderer.c
)

enable_testing()
add_test(NAME unit_tests COMMAND HexViewer_tests)
