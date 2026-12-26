cmake_minimum_required(VERSION 3.20)

project(BitForge LANGUAGES C CXX)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(bitforge
        src/bitforge.c
)

target_include_directories(bitforge
        PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

# C tests
add_executable(test_bitforge tests/test_bitforge.c
        tests/test_bitforge.cpp)
target_link_libraries(test_bitforge PRIVATE bitforge)

# C++ compatibility test
add_executable(test_cpp tests/test_cpp_compatibility.cpp)
target_link_libraries(test_cpp PRIVATE bitforge)