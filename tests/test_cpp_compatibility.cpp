#undef NDEBUG // keep assert active in Release builds
#include <cassert>
#include <cstdio>

#include "bitforge.h"

int main() {
    const bf_flags32_t flags = 0;

    // Lowest bit
    assert(bf_set_bit32(flags, 0) == 0x00000001u);

    // Highest bit
    assert(bf_set_bit32(flags, 31) == 0x80000000u);

    // Setting the same bit twice must not change the value
    assert(bf_set_bit32(bf_set_bit32(flags, 5), 5) == 0x00000020u);

    std::puts("All C++ compatibility tests passed");
    return 0;
}