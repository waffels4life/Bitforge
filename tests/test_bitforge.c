#include <stdio.h>
#include <assert.h>
#include "bitforge.h"

#define BF_ZERO32 UINT32_C(0)
#define BF_ONE32  UINT32_C(1)
#define BF_MSB32  (UINT32_C(1) << (BF_BITS_32 - 1))

#define BF_ZERO64 UINT64_C(0)
#define BF_ONE64  UINT64_C(1)
#define BF_MSB64  (UINT64_C(1) << (BF_BITS_64 - 1))

// ========================
// 32-BIT TESTS
// ========================

// Set / Clear / Toggle
void test_32_basic_operations(void) {
    const bf_flags32_t flags = 0x0;
    const bf_flags32_t mask = 0x88;

    assert(bf_set32(flags, mask) == mask);
    assert(bf_clear32(flags, mask) == flags);
    assert(bf_toggle32(flags, mask) == mask);

    // Has Any
    assert(bf_has_any32(0b1100, 0b0100));
    assert(bf_has_any32(0b1100, 0b1000));
    assert(!bf_has_any32(0b1100, 0b0011));
    assert(!bf_has_any32(0, 0b1111));

    // Has All
    assert(bf_has_all32(0b1100, 0b1100));
    assert(bf_has_all32(0b1110, 0b1100));
    assert(!bf_has_all32(0b1000, 0b1100));
    assert(bf_has_all32(0b1100, 0));
}

// Bit Operations
void test_32_bit_operations(void) {
    const bf_flags32_t flags_off = 0x0;
    const bf_flags32_t flags_on = 0x08;
    const unsigned int position = 0x3;

    // Set bit
    assert(bf_set_bit32(flags_off, position) == 0x08);
    assert(bf_set_bit32(flags_off, BF_BITS_32) == flags_off);

    // Clear bit
    assert(bf_clear_bit32(flags_on, position) == 0x00);
    assert(bf_clear_bit32(flags_on, BF_BITS_32) == flags_on);

    // Toggle bit
    assert(bf_toggle_bit32(flags_off, position) == 0x08);
    assert(bf_toggle_bit32(flags_on, position) == 0x00);
    assert(bf_toggle_bit32(flags_off, BF_BITS_32) == flags_off);

    // Check bit
    assert(bf_is_bit_set32(flags_on, position));
    assert(!bf_is_bit_set32(flags_off, position));
    assert(!bf_is_bit_set32(flags_on, BF_BITS_32));

    const unsigned int last_position = BF_BITS_32 - BF_ONE32;

    assert(bf_set_bit32(flags_off, last_position) == UINT32_C(0x80000000));
    assert(bf_is_bit_set32(UINT32_C(0x80000000), last_position));
}

// Bit Counting
void test_32_bit_counting(void) {
    const bf_flags32_t flags = 0x55;
    assert(bf_count_set32(flags) == 0x4);
    assert(bf_count_clear32(flags) == 0x1C);
}

// Bit Rotation
void test_32_bit_rotation(void) {
    const bf_flags32_t flags = 0x0F;
    const unsigned int count = 2;
    assert(bf_rotate_left32(flags, count) == 0x3C);
    assert(bf_rotate_right32(flags, count) == 0xC0000003);

    // Zero rotation
    assert(bf_rotate_left32(flags, 0) == flags);
    assert(bf_rotate_right32(flags, 0) == flags);

    // Full rotation
    const unsigned int count_32 = BF_BITS_32;
    assert(bf_rotate_left32(flags, count_32) == flags);

    // Rotation overflow
    const unsigned int count_33 = BF_BITS_32 + BF_ONE32;
    assert(bf_rotate_left32(flags, count_33) == 0x1E);
}

// ========================
// 64-BIT TESTS
// ========================

// Set / Clear / Toggle
void test_64_basic_operations(void) {
    const bf_flags64_t flags = 0;
    const bf_flags64_t mask = 1;

    assert(bf_set64(flags, mask) == mask);
    assert(bf_clear64(flags, mask) == flags);
    assert(bf_toggle64(flags, mask) == mask);

    // Has Any
    assert(bf_has_any64(UINT64_C(0xC), UINT64_C(0x4)));
    assert(bf_has_any64(UINT64_C(0xC), UINT64_C(0x8)));
    assert(!bf_has_any64(UINT64_C(0xC), UINT64_C(0x3)));
    assert(!bf_has_any64(0, UINT64_C(0xF)));

    // Has All
    assert(bf_has_all64(UINT64_C(0xC), UINT64_C(0xC)));
    assert(bf_has_all64(UINT64_C(0xE), UINT64_C(0xC)));
    assert(!bf_has_all64(UINT64_C(0x8), UINT64_C(0xC)));
    assert(bf_has_all64(UINT64_C(0xC), 0));
}

// Bit Operations
void test_64_bit_operations(void) {
    const bf_flags64_t flags_off = 0;
    const bf_flags64_t flags_on = 0x08;
    const unsigned int position = 3;

    // Set bit
    assert(bf_set_bit64(flags_off, position) == 0x08);
    assert(bf_set_bit64(flags_off, BF_BITS_64) == flags_off);

    // Clear bit
    assert(bf_clear_bit64(flags_on, position) == 0x00);
    assert(bf_clear_bit64(flags_on, BF_BITS_64) == flags_on);

    // Toggle bit
    assert(bf_toggle_bit64(flags_off, position) == 0x08);
    assert(bf_toggle_bit64(flags_on, position) == 0x00);
    assert(bf_toggle_bit64(flags_off, BF_BITS_64) == flags_off);

    // Check bit
    assert(bf_is_bit_set64(flags_on, position));
    assert(!bf_is_bit_set64(flags_off, position));
    assert(!bf_is_bit_set64(flags_on, BF_BITS_64));

    const unsigned int last_position = BF_BITS_64 - BF_ONE64;

    assert(bf_set_bit64(flags_off, last_position) == UINT64_C(0x8000000000000000));
    assert(bf_is_bit_set64(UINT64_C(0x8000000000000000), last_position));
}

// Bit Counting
void test_64_bit_counting(void) {
    const bf_flags64_t flags = 0x55;
    assert(bf_count_set64(flags) == 4);
    assert(bf_count_set64(0) == 0);
    assert(bf_count_set64(UINT64_MAX) == 64);
    assert(bf_count_clear64(flags) == 60);
}

// Bit Rotation
void test_64_bit_rotation(void) {
    const bf_flags64_t flags = 0x0F;
    const unsigned int count = 2;
    assert(bf_rotate_left64(flags, count) == 0x3C);
    assert(bf_rotate_right64(flags, count) == UINT64_C(0xC000000000000003));

    // Zero rotation
    assert(bf_rotate_left64(flags, 0) == flags);
    assert(bf_rotate_right64(flags, 0) == flags);

    // Full rotation
    const unsigned int count_64 = BF_BITS_64;
    assert(bf_rotate_left64(flags, count_64) == flags);

    // Rotation overflow
    const unsigned int count_65 = BF_BITS_64 + 1;
    assert(bf_rotate_left64(flags, count_65) == 0x1E);
}


// ========================
// MAIN
// ========================

int main(void) {
    test_32_basic_operations();
    test_32_bit_operations();
    test_32_bit_counting();
    test_32_bit_rotation();

    test_64_basic_operations();
    test_64_bit_operations();
    test_64_bit_counting();
    test_64_bit_rotation();

    printf("All BitForge tests passed!\n");

    return 0;
}