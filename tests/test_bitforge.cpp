#include <cassert>
#include <cstdint>
#include <iostream>

extern "C" {
#include "../include/bitforge.h"
}

void test_set32() {
    assert(bf_set32(0, 0b0001) == 0b0001);
    assert(bf_set32(0b1010, 0b0100) == 0b1110);
    assert(bf_set32(UINT32_MAX, 0) == UINT32_MAX);
}

void test_clear32() {
    assert(bf_clear32(0b1111, 0b0100) == 0b1011);
    assert(bf_clear32(UINT32_MAX, UINT32_C(1) << 31)
           == UINT32_C(0x7FFFFFFF));
}

void test_toggle32() {
    assert(bf_toggle32(0b1010, 0b0100) == 0b1110);
    assert(bf_toggle32(0b1110, 0b0100) == 0b1010);
    assert(bf_toggle32(0, 0) == 0);
}

void test_has32() {
    assert(bf_has_any32(0b1010, 0b0010));
    assert(!bf_has_any32(0b1010, 0b0100));

    assert(bf_has_all32(0b1111, 0b0011));
    assert(!bf_has_all32(0b1010, 0b0011));

    assert(!bf_has_any32(0, 0));
    assert(bf_has_all32(0, 0));
}

void test_set64() {
    assert(bf_set64(0, UINT64_C(1)) == UINT64_C(1));
    assert(bf_set64(UINT64_C(0x1010), UINT64_C(0x0100))
           == UINT64_C(0x1110));
}

void test_clear64() {
    assert(bf_clear64(UINT64_MAX, UINT64_C(1) << 63)
           == UINT64_C(0x7FFFFFFFFFFFFFFF));
}

void test_toggle64() {
    assert(bf_toggle64(0, UINT64_C(1)) == UINT64_C(1));
    assert(bf_toggle64(UINT64_C(1), UINT64_C(1)) == 0);
}

void test_rotate64() {
    const uint64_t flags = UINT64_C(0x0000000000000003);
    const unsigned int count = 2;

    assert(bf_rotate_right64(flags, count)
           == UINT64_C(0xC000000000000000));
}

int main() {
    test_set32();
    test_clear32();
    test_toggle32();
    test_has32();

    test_set64();
    test_clear64();
    test_toggle64();
    test_rotate64();

    std::cout << "All BitForge C++ tests passed!\n";

    return 0;
}
