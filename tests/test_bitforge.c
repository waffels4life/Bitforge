#include <stdio.h>
#include <assert.h>
#include <stdint.h>
#include "bitforge.h"

int main(void) {

    bf_flags32_t flags = 0;
    bf_flags32_t mask = 0b0101;

    // Set
    flags = bf_set32(flags, mask);
    assert(flags == 0b0101);

    // Clear
    flags = bf_clear32(flags, 0b0001);
    assert(flags == 0b0100);

    // Toggle
    flags = bf_toggle32(flags, 0b0110);
    assert(flags == 0b0010);

    // Has any
    assert(bf_has_any32(flags, 0b0010));

    // Has all
    assert(bf_has_all32(flags, 0b0010));
    assert(!bf_has_all32(flags, 0b0110));

    const bf_flags32_t highest_bit = UINT32_C(1) << 31;
    assert(bf_clear32(UINT32_MAX, highest_bit) == UINT32_C(0x7FFFFFFF));
    assert(bf_toggle32(0, highest_bit) == highest_bit);
    assert(bf_toggle32(highest_bit, highest_bit) == 0);
    assert(bf_set32(0, highest_bit) == highest_bit);

    flags = 0;
    mask = 0b1111;
    assert(bf_set32(flags, mask) == 0b1111);
    assert(bf_clear32(flags, mask) == 0);
    assert(bf_toggle32(flags, mask) == 0b1111);
    assert(!bf_has_any32(flags, mask));
    assert(!bf_has_all32(flags, mask));

    flags = UINT32_MAX;
    mask = UINT32_MAX;
    assert(bf_has_any32(flags, mask));
    assert(bf_has_all32(flags, mask));
    assert(bf_clear32(flags, mask) == 0);
    assert(bf_toggle32(flags, mask) == 0);


    flags = 0b1010;
    mask = 0;
    assert(bf_set32(flags, mask) == flags);
    assert(bf_clear32(flags, mask) == flags);
    assert(bf_toggle32(flags, mask) == flags);
    assert(!bf_has_any32(flags, mask));
    assert(bf_has_all32(flags, mask));

    flags = 0b1010;
    mask = 0b0100;
    assert(bf_set32(flags, mask) == 0b1110);
    assert(bf_clear32(flags, mask) == 0b1010);
    assert(bf_toggle32(flags, mask) == 0b1110);

    flags = 0b1010;
    mask = 0b0110;
    assert(bf_toggle32(bf_toggle32(flags, mask), mask) == flags);

    const bf_flags64_t bit32 = UINT64_C(1) << 32;
    const bf_flags64_t highest_bit64 = UINT64_C(1) << 63;

    printf("All BitForge tests passed!\n");

    return 0;
}
