#include "bitforge.h"

// ========================
// 32-BIT
// ========================

bf_flags32_t bf_set32(const bf_flags32_t flags, const bf_flags32_t mask) {
    return flags | mask;
}

bf_flags32_t bf_clear32(const bf_flags32_t flags, const bf_flags32_t mask) {
    return flags & ~mask;
}

bf_flags32_t bf_toggle32(const bf_flags32_t flags, const bf_flags32_t mask) {
    return flags ^ mask;
}

bool bf_has_any32(const bf_flags32_t flags, const bf_flags32_t mask) {
    return (flags & mask) != 0;
}

bool bf_has_all32(const bf_flags32_t flags, const bf_flags32_t mask) {
    return (flags & mask) == mask;
}

bf_flags32_t bf_set_bit32(const bf_flags32_t flags, const unsigned int position) {
    if (position >= BF_BITS_32) return flags;
    const bf_flags32_t mask = UINT32_C(1) << position;
    return bf_set32(flags, mask);
}

bf_flags32_t bf_clear_bit32(const bf_flags32_t flags, const unsigned int position) {
    if (position >= BF_BITS_32) return flags;
    const bf_flags32_t mask = UINT32_C(1) << position;
    return bf_clear32(flags, mask);
}

bf_flags32_t bf_toggle_bit32(const bf_flags32_t flags, const unsigned int position) {
    if (position >= BF_BITS_32) return flags;
    const bf_flags32_t mask = UINT32_C(1) << position;
    return bf_toggle32(flags, mask);
}

bool bf_is_bit_set32(const bf_flags32_t flags, const unsigned int position) {
    if (position >= BF_BITS_32) return false;
    return (flags >> position) & UINT32_C(1);
}

unsigned int bf_count_set32(bf_flags32_t flags) {
    unsigned int on = 0;
    while (flags != 0) {
        flags &= flags - 1;
        on++;
    }
    return on;
}

unsigned int bf_count_clear32(const bf_flags32_t flags) {
    const unsigned int total_bits = BF_BITS_32;
    const unsigned int on = bf_count_set32(flags);
    return total_bits - on;
}

bf_flags32_t bf_rotate_left32(const bf_flags32_t flags, unsigned int count) {
    count %= BF_BITS_32;
    if (count == 0) {
        return flags;
    }
    return (flags << count) | (flags >> (BF_BITS_32 - count));
}

bf_flags32_t bf_rotate_right32(const bf_flags32_t flags, unsigned int count) {
    count %= BF_BITS_32;
    if (count == 0) {
        return flags;
    }
    return (flags >> count) | (flags << (BF_BITS_32 - count));
}

// ========================
// 64-BIT
// ========================

bf_flags64_t bf_set64(const bf_flags64_t flags, const bf_flags64_t mask) {
    return flags | mask;
}

bf_flags64_t bf_clear64(const bf_flags64_t flags, const bf_flags64_t mask) {
    return flags & ~mask;
}

bf_flags64_t bf_toggle64(const bf_flags64_t flags, const bf_flags64_t mask) {
    return flags ^ mask;
}

bool bf_has_any64(const bf_flags64_t flags, const bf_flags64_t mask) {
    return (flags & mask) != 0;
}

bool bf_has_all64(const bf_flags64_t flags, const bf_flags64_t mask) {
    return (flags & mask) == mask;
}

bf_flags64_t bf_set_bit64(const bf_flags64_t flags, const unsigned int position) {
    if (position >= BF_BITS_64) return flags;
    const bf_flags64_t mask = UINT64_C(1) << position;
    return bf_set64(flags, mask);
}

bf_flags64_t bf_clear_bit64(const bf_flags64_t flags, const unsigned int position) {
    if (position >= BF_BITS_64) return flags;
    const bf_flags64_t mask = UINT64_C(1) << position;
    return bf_clear64(flags, mask);
}

bf_flags64_t bf_toggle_bit64(const bf_flags64_t flags, const unsigned int position) {
    if (position >= BF_BITS_64) return flags;
    const bf_flags64_t mask = UINT64_C(1) << position;
    return bf_toggle64(flags, mask);
}

bool bf_is_bit_set64(const bf_flags64_t flags, const unsigned int position) {
    if (position >= BF_BITS_64) return false;
    return (flags >> position) & UINT64_C(1);
}

unsigned int bf_count_set64(bf_flags64_t flags) {
    unsigned int on = 0;
    while (flags != 0) {
        flags &= flags - 1;
        on++;
    }
    return on;
}

unsigned int bf_count_clear64(const bf_flags64_t flags) {
    const unsigned int total_bits = BF_BITS_64;
    const unsigned int on = bf_count_set64(flags);
    return total_bits - on;
}

bf_flags64_t bf_rotate_left64(const bf_flags64_t flags, unsigned int count) {
    count %= BF_BITS_64;
    if (count == 0) {
        return flags;
    }
    return (flags << count) | (flags >> (BF_BITS_64 - count));
}

bf_flags64_t bf_rotate_right64(const bf_flags64_t flags, unsigned int count) {
    count %= BF_BITS_64;
    if (count == 0) {
        return flags;
    }
    return (flags >> count) | (flags << (BF_BITS_64 - count));
}