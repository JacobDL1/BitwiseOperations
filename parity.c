/*
 * parity.c
 * 
 * Implementation of parity calculation using bitwise operations
 * Author: Aayan Nisar Zafar
 * Course: CSCE 3600
 * Date: October 20 2025
 * Group: 15
 * 
 * Description: Computes parity of a 32-bit unsigned integer.
 *              Returns 0 for even parity (even number of 1-bits)
 *              Returns 1 for odd parity (odd number of 1-bits)
 */

#include "major1.h"

/*
 * parity - Calculate parity of an unsigned integer
 * 
 * Algorithm:
 * 1. Count the number of 1-bits in the binary representation
 * 2. Check if count is even (return 0) or odd (return 1)
 * 
 * Uses bitwise operations:
 * - Bitwise AND (&) to check individual bits
 * - Right shift (>>) to examine each bit position
 * - Bitwise AND with 1 to determine if count is even or odd
 * 
 * Parameter: num - the unsigned 32-bit integer to check
 * Returns: 0 if even parity, 1 if odd parity
 */

unsigned int parity(unsigned int num) {
    unsigned int count = 0; 
    unsigned int temp = num; 
    
    while (temp != 0) {
        if (temp & 1) {
            count++;  
        }
        temp = temp >> 1;
    }
    
    return count & 1;
}
