cmake_minimum_required(VERSION 3.20)

project(BitForge C)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

add_library(bitforge
        src/bitforge.c
)

target_include_directories(bitforge
        PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

add_executable(test_bitforge
        tests/test_bitforge.c
)

target_link_libraries(test_bitforge
        PRIVATE bitforge
)