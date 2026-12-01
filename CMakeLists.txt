cmake_minimum_required(VERSION 3.20)

project(AdventOfCode_2026 VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Shared utilities library for all days
add_library(aoc_common
    src/common/io.cpp
)
target_include_directories(aoc_common PUBLIC include)
target_compile_options(aoc_common PRIVATE
    $<$<CXX_COMPILER_ID:MSVC>:/W4 /permissive->
    $<$<NOT:$<CXX_COMPILER_ID:MSVC>>:-Wall -Wextra -Wpedantic>
)

# Helper function to register an Advent of Code day executable
function(add_aoc_day DAY_NAME)
    add_executable(${DAY_NAME} days/${DAY_NAME}/main.cpp)
    target_link_libraries(${DAY_NAME} PRIVATE aoc_common)
    target_compile_definitions(${DAY_NAME} PRIVATE
        AOC_INPUT_DIR="${CMAKE_SOURCE_DIR}/inputs"
    )
    target_compile_options(${DAY_NAME} PRIVATE
        $<$<CXX_COMPILER_ID:MSVC>:/W4 /permissive->
        $<$<NOT:$<CXX_COMPILER_ID:MSVC>>:-Wall -Wextra -Wpedantic>
    )
endfunction()

# Register each day here
add_aoc_day(day01)

# Testing
include(CTest)
if(BUILD_TESTING)
    add_executable(aoc_tests tests/test_main.cpp)
    target_link_libraries(aoc_tests PRIVATE aoc_common)
    add_test(NAME aoc_tests COMMAND aoc_tests)
endif()
