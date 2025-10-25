// Jaskarn Singh, js2411
// Class:3600.002, Team:15 Date:10/25/2025
// Description: Counts the leading zero bits of a 32-bit unsigned value.
#include "major1.h"

unsigned int clz(unsigned int x) {
    if (x == 0u) return 32;

    int n = 0;

    if ((x >> 16) == 0u) { n += 16; x <<= 16; }
    if ((x >> 24) == 0u) { n += 8;  x <<= 8;  }
    if ((x >> 28) == 0u) { n += 4;  x <<= 4;  }
    if ((x >> 30) == 0u) { n += 2;  x <<= 2;  }
    if ((x >> 31) == 0u) { n += 1; }

    return n;
}
