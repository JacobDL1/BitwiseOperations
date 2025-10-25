/*Jacob Lamb, jdl0385
CSCE 3600 Section 2
10/25/2025
Description: Breaks input into four bytes, and rearranges those bytes from the order of 0, 1, 2, 3 to  3, 2, 1, 0
*/
#include "major1.h"

unsigned int endian(unsigned int x)
{
    int B0 = (x >> 24) & 0xFF; //first byte
    int B1 = (x >> 16) & 0xFF; //second byte
    int B2 = (x >> 8) & 0xFF; //third byte
    int B3 = x & 0xFF; //fourth byte

    return (B3 << 24) | (B2 << 16) | (B1 << 8) | B0; //reshifts and returns bytes 
}
