/**
 * @file    bitutils.h
 * @brief   Inline functions for bit manipulation (uint8, uint16, uint32)
 *          Provides functions for setting, clearing, and checking bits.
 * @author  Milan Kiss
 * @date    2026-02-24
 *
 * This module provides inline functions to:
 *  - Set and clear individual bits with safe index checking
 *  - Check bitmasks: whether all bits are 0 or all bits are 1
 *  - Return an error code if a shift/index is out of range
 */

#ifndef BITUTILS_H
#define BITUTILS_H

#include <stdint.h>
#include <stdbool.h>

// --------------------------- uint8 ---------------------------
// Bit manipulation for 8-bit variables
// set/clear functions return: 0 = success, -1 = invalid index
// allBitsFalse / allBitsTrue return type: bool

/**
 * @brief   Sets a specific bit in a uint8_t variable.
 * @param   data Pointer to the uint8_t variable
 * @param   n    Bit index to set (0–7)
 * @return  0 = success, -1 = invalid index
 */
static inline int setBitInUint8(uint8_t *data, uint8_t n)
{
    if (n >= 8)
        return -1;
    *data |= (1U << n);
    return 0;
}

/**
 * @brief   Clears a specific bit in a uint8_t variable.
 * @param   data Pointer to the uint8_t variable
 * @param   n    Bit index to clear (0–7)
 * @return  0 = success, -1 = invalid index
 */
static inline int clearBitInUint8(uint8_t *data, uint8_t n)
{
    if (n >= 8)
        return -1;
    *data &= ~(1U << n);
    return 0;
}

/**
 * @brief   Checks if all bits in a uint8_t variable are 0.
 * @param   data The uint8_t variable to check
 * @return  true if all bits are 0, false otherwise
 */
static inline bool allBitsFalseUint8(uint8_t data) { return data == 0; }

/**
 * @brief   Checks if all bits in a uint8_t variable are 1.
 * @param   data The uint8_t variable to check
 * @return  true if all bits are 1, false otherwise
 */
static inline bool allBitsTrueUint8(uint8_t data) { return data == 0xFF; }

// --------------------------- uint16 --------------------------
// Bit manipulation for 16-bit variables
// set/clear functions return: 0 = success, -1 = invalid index
// allBitsFalse / allBitsTrue return type: bool

/**
 * @brief   Sets a specific bit in a uint16_t variable.
 * @param   data Pointer to the uint16_t variable
 * @param   n    Bit index to set (0–15)
 * @return  0 = success, -1 = invalid index
 */
static inline int setBitInUint16(uint16_t *data, uint8_t n)
{
    if (n >= 16)
        return -1;
    *data |= (1U << n);
    return 0;
}

/**
 * @brief   Clears a specific bit in a uint16_t variable.
 * @param   data Pointer to the uint16_t variable
 * @param   n    Bit index to clear (0–15)
 * @return  0 = success, -1 = invalid index
 */
static inline int clearBitInUint16(uint16_t *data, uint8_t n)
{
    if (n >= 16)
        return -1;
    *data &= ~(1U << n);
    return 0;
}

/**
 * @brief   Checks if all bits in a uint16_t variable are 0.
 * @param   data The uint16_t variable to check
 * @return  true if all bits are 0, false otherwise
 */
static inline bool allBitsFalseUint16(uint16_t data) { return data == 0; }

/**
 * @brief   Checks if all bits in a uint16_t variable are 1.
 * @param   data The uint16_t variable to check
 * @return  true if all bits are 1, false otherwise
 */
static inline bool allBitsTrueUint16(uint16_t data) { return data == 0xFFFF; }

// --------------------------- uint32 --------------------------
// Bit manipulation for 32-bit variables
// set/clear functions return: 0 = success, -1 = invalid index
// allBitsFalse / allBitsTrue return type: bool

/**
 * @brief   Sets a specific bit in a uint32_t variable.
 * @param   data Pointer to the uint32_t variable
 * @param   n    Bit index to set (0–31)
 * @return  0 = success, -1 = invalid index
 */
static inline int setBitInUint32(uint32_t *data, uint8_t n)
{
    if (n >= 32)
        return -1;
    *data |= (1UL << n);
    return 0;
}

/**
 * @brief   Clears a specific bit in a uint32_t variable.
 * @param   data Pointer to the uint32_t variable
 * @param   n    Bit index to clear (0–31)
 * @return  0 = success, -1 = invalid index
 */
static inline int clearBitInUint32(uint32_t *data, uint8_t n)
{
    if (n >= 32)
        return -1;
    *data &= ~(1UL << n);
    return 0;
}

/**
 * @brief   Checks if all bits in a uint32_t variable are 0.
 * @param   data The uint32_t variable to check
 * @return  true if all bits are 0, false otherwise
 */
static inline bool allBitsFalseUint32(uint32_t data) { return data == 0; }

/**
 * @brief   Checks if all bits in a uint32_t variable are 1.
 * @param   data The uint32_t variable to check
 * @return  true if all bits are 1, false otherwise
 */
static inline bool allBitsTrueUint32(uint32_t data) { return data == 0xFFFFFFFF; }

#endif