#ifndef BITFORGE_BITFORGE_H
#define BITFORGE_BITFORGE_H

#include <stdint.h>
#include <stdbool.h>

/**
 * @brief Number of bits in a 32-bit flag value.
 */
#define BF_BITS_32 32u

/**
 * @brief Number of bits in a 64-bit flag value.
 */
#define BF_BITS_64 64u

/**
 * @brief 32-bit unsigned bit flags type.
 */
typedef uint32_t bf_flags32_t;

/**
 * @brief 64-bit unsigned bit flags type.
 */
typedef uint64_t bf_flags64_t;

#ifdef __cplusplus
extern "C" {
#endif

// ========================
// 32-BIT
// ========================

// Basic bitwise operations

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

/**
 * @brief Toggles the specified bits using a mask.
 *
 * @param flags The original bit flags.
 * @param mask  The bit mask specifying which bits to toggle.
 *
 * @return A new value with the specified bits inverted.
 */
bf_flags32_t bf_toggle32(bf_flags32_t flags, bf_flags32_t mask);

/**
 * @brief Checks whether any bits selected by the mask are set.
 *
 * @param flags The bit flags to examine.
 * @param mask  The bit mask specifying which bits to check.
 *
 * @return true if at least one selected bit is set; otherwise false.
 */
bool bf_has_any32(bf_flags32_t flags, bf_flags32_t mask);

/**
 * @brief Checks whether all bits selected by the mask are set.
 * @note Returns true when mask is zero.
 *
 * @param flags The bit flags to examine.
 * @param mask  The bit mask specifying which bits to check.
 *
 * @return true if all selected bits are set; otherwise false.
 */
bool bf_has_all32(bf_flags32_t flags, bf_flags32_t mask);

// Bit position operations

/**
 * @brief Sets the bit at the specified position.
 *
 * @param flags    The original bit flags.
 * @param position The zero-based position of the bit to set.
 *
 * @return A new value with the specified bit set.
 *         Returns the original value if the position is invalid.
 */
bf_flags32_t bf_set_bit32(bf_flags32_t flags, unsigned int position);

/**
 * @brief Clears the bit at the specified position.
 *
 * @param flags    The original bit flags.
 * @param position The zero-based position of the bit to clear.
 *
 * @return A new value with the specified bit cleared.
 *         Returns the original value if the position is invalid.
 */
bf_flags32_t bf_clear_bit32(bf_flags32_t flags, unsigned int position);

/**
 * @brief Toggles the bit at the specified position.
 *
 * @param flags    The original bit flags.
 * @param position The zero-based position of the bit to toggle.
 *
 * @return A new value with the specified bit inverted.
 *         Returns the original value if the position is invalid.
 */
bf_flags32_t bf_toggle_bit32(bf_flags32_t flags, unsigned int position);

/**
 * @brief Checks whether the bit at the specified position is set.
 *
 * @param flags    The bit flags to examine.
 * @param position The zero-based position of the bit to check.
 *
 * @return true if the bit is set; otherwise false.
 *         Returns false if the position is invalid.
 */
bool bf_is_bit_set32(bf_flags32_t flags, unsigned int position);

// Bit counting

/**
 * @brief Counts the number of set bits (1s) in a 32-bit value.
 *
 * @param flags The bit flags to examine.
 *
 * @return The number of bits set to 1 (0 to 32).
 */
unsigned int bf_count_set32(bf_flags32_t flags);

/**
 * @brief Counts the number of clear bits (0s) in a 32-bit value.
 *
 * @param flags The bit flags to examine.
 *
 * @return The number of bits set to 0 (0 to 32).
 */
unsigned int bf_count_clear32(bf_flags32_t flags);

// Bit rotation

/**
 * @brief Rotates the bits of a 32-bit value to the left.
 *
 * @param flags The original bit flags.
 * @param count The number of positions to rotate.
 *
 * @return A new value with its bits rotated to the left.
 *         The rotation count is normalized modulo 32.
 */
bf_flags32_t bf_rotate_left32(bf_flags32_t flags, unsigned int count);

/**
 * @brief Rotates the bits of a 32-bit value to the right.
 *
 * @param flags The original bit flags.
 * @param count The number of positions to rotate.
 *
 * @return A new value with its bits rotated to the right.
 *         The rotation count is normalized modulo 32.
 */
bf_flags32_t bf_rotate_right32(bf_flags32_t flags, unsigned int count);

// ========================
// 64-BIT
// ========================

// Basic bitwise operations

/**
 * @brief Sets the specified bits using a mask.
 *
 * @param flags The original bit flags.
 * @param mask  The bit mask specifying which bits to set.
 *
 * @return A new value with the specified bits set.
 */
bf_flags64_t bf_set64(bf_flags64_t flags, bf_flags64_t mask);

/**
 * @brief Clears the specified bits using a mask.
 *
 * @param flags The original bit flags.
 * @param mask  The bit mask specifying which bits to clear.
 *
 * @return A new value with the specified bits cleared.
 */
bf_flags64_t bf_clear64(bf_flags64_t flags, bf_flags64_t mask);

/**
 * @brief Toggles the specified bits using a mask.
 *
 * @param flags The original bit flags.
 * @param mask  The bit mask specifying which bits to toggle.
 *
 * @return A new value with the specified bits inverted.
 */
bf_flags64_t bf_toggle64(bf_flags64_t flags, bf_flags64_t mask);

/**
 * @brief Checks whether any bits selected by the mask are set.
 *
 * @param flags The bit flags to examine.
 * @param mask  The bit mask specifying which bits to check.
 *
 * @return true if at least one selected bit is set; otherwise false.
 */
bool bf_has_any64(bf_flags64_t flags, bf_flags64_t mask);

/**
 * @brief Checks whether all bits selected by the mask are set.
 * @note Returns true when mask is zero.
 *
 * @param flags The bit flags to examine.
 * @param mask  The bit mask specifying which bits to check.
 *
 * @return true if all selected bits are set; otherwise false.
 */
bool bf_has_all64(bf_flags64_t flags, bf_flags64_t mask);

// Bit position operations

/**
 * @brief Sets the bit at the specified position.
 *
 * @param flags    The original bit flags.
 * @param position The zero-based position of the bit to set.
 *
 * @return A new value with the specified bit set.
 *         Returns the original value if the position is invalid.
 */
bf_flags64_t bf_set_bit64(bf_flags64_t flags, unsigned int position);

/**
 * @brief Clears the bit at the specified position.
 *
 * @param flags    The original bit flags.
 * @param position The zero-based position of the bit to clear.
 *
 * @return A new value with the specified bit cleared.
 *         Returns the original value if the position is invalid.
 */
bf_flags64_t bf_clear_bit64(bf_flags64_t flags, unsigned int position);

/**
 * @brief Toggles the bit at the specified position.
 *
 * @param flags    The original bit flags.
 * @param position The zero-based position of the bit to toggle.
 *
 * @return A new value with the specified bit inverted.
 *         Returns the original value if the position is invalid.
 */
bf_flags64_t bf_toggle_bit64(bf_flags64_t flags, unsigned int position);

/**
 * @brief Checks whether the bit at the specified position is set.
 *
 * @param flags    The bit flags to examine.
 * @param position The zero-based position of the bit to check.
 *
 * @return true if the bit is set; otherwise false.
 *         Returns false if the position is invalid.
 */
bool bf_is_bit_set64(bf_flags64_t flags, unsigned int position);

// Bit counting

/**
 * @brief Counts the number of set bits (1s) in a 64-bit value.
 *
 * @param flags The bit flags to examine.
 *
 * @return The number of bits set to 1 (0 to 64).
 */
unsigned int bf_count_set64(bf_flags64_t flags);

/**
 * @brief Counts the number of clear bits (0s) in a 64-bit value.
 *
 * @param flags The bit flags to examine.
 *
 * @return The number of bits set to 0 (0 to 64).
 */
unsigned int bf_count_clear64(bf_flags64_t flags);

// Bit rotation

/**
 * @brief Rotates the bits of a 64-bit value to the left.
 *
 * @param flags The original bit flags.
 * @param count The number of positions to rotate.
 *
 * @return A new value with its bits rotated to the left.
 *         The rotation count is normalized modulo 64.
 */
bf_flags64_t bf_rotate_left64(bf_flags64_t flags, unsigned int count);

/**
 * @brief Rotates the bits of a 64-bit value to the right.
 *
 * @param flags The original bit flags.
 * @param count The number of positions to rotate.
 *
 * @return A new value with its bits rotated to the right.
 *         The rotation count is normalized modulo 64.
 */
bf_flags64_t bf_rotate_right64(bf_flags64_t flags, unsigned int count);

#ifdef __cplusplus
}
#endif

#endif // BITFORGE_BITFORGE_H