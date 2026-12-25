#ifndef BITFORGE_BITFORGE_H
#define BITFORGE_BITFORGE_H

#include <stdint.h>
#include <stdbool.h>
#define BF_BITS_32 32u
#define BF_BITS_64 64u

typedef uint32_t bf_flags32_t;
typedef uint64_t bf_flags64_t;

/**
 * @brief Sets the specified bits using a mask.
 *
 * @param flags The original bit flags.
 * @param mask  The bit mask specifying which bits to set.
 *
 * @return A new value with the specified bits set.
 */
bf_flags32_t bf_set32(bf_flags32_t flags, bf_flags32_t mask);

/**
 * @brief Clears the specified bits using a mask.
 *
 * @param flags The original bit flags.
 * @param mask  The bit mask specifying which bits to clear.
 *
 * @return A new value with the specified bits cleared.
 */
bf_flags32_t bf_clear32(bf_flags32_t flags, bf_flags32_t mask);


bf_flags32_t bf_toggle32(bf_flags32_t flags, bf_flags32_t mask);


bool bf_has_any32(bf_flags32_t flags, bf_flags32_t mask);
bool bf_has_all32(bf_flags32_t flags, bf_flags32_t mask);
bf_flags32_t bf_set_bit32(bf_flags32_t flags, unsigned int position);
bf_flags32_t bf_clear_bit32(bf_flags32_t flags, unsigned int position);
bf_flags32_t bf_toggle_bit32(bf_flags32_t flags, unsigned int position);
bool bf_is_bit_set32(bf_flags32_t flags, unsigned int position);
unsigned int bf_count_set32(bf_flags32_t flags);
unsigned int bf_count_clear32(bf_flags32_t flags);
bf_flags32_t bf_rotate_left32(bf_flags32_t flags, unsigned int count);
bf_flags32_t bf_rotate_right32(bf_flags32_t flags, unsigned int count);

bf_flags64_t bf_set64(bf_flags64_t flags, bf_flags64_t mask);
bf_flags64_t bf_clear64(bf_flags64_t flags, bf_flags64_t mask);
bf_flags64_t bf_toggle64(bf_flags64_t flags, bf_flags64_t mask);
bool bf_has_any64(bf_flags64_t flags, bf_flags64_t mask);
bool bf_has_all64(bf_flags64_t flags, bf_flags64_t mask);
bf_flags64_t bf_set_bit64(bf_flags64_t flags, unsigned int position);
bf_flags64_t bf_clear_bit64(bf_flags64_t flags, unsigned int position);
bf_flags64_t bf_toggle_bit64(bf_flags64_t flags, unsigned int position);
bool bf_is_bit_set64(bf_flags64_t flags, unsigned int position);
unsigned int bf_count_set64(bf_flags64_t flags);
unsigned int bf_count_clear64(bf_flags64_t flags);
bf_flags64_t bf_rotate_left64(bf_flags64_t flags, unsigned int count);
bf_flags64_t bf_rotate_right64(bf_flags64_t flags, unsigned int count);

#endif // BITFORGE_BITFORGE_H