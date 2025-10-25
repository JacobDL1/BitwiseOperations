// Jaskarn Singh, js2411
#include "major1.h"
#include <stdint.h>

int clz(uint32_t x) {
    if (x == 0u) return 32;

    int n = 0;

    if ((x >> 16) == 0u) { n += 16; x <<= 16; }
    if ((x >> 24) == 0u) { n += 8;  x <<= 8;  }
    if ((x >> 28) == 0u) { n += 4;  x <<= 4;  }
    if ((x >> 30) == 0u) { n += 2;  x <<= 2;  }
    if ((x >> 31) == 0u) { n += 1; }

    return n;
}
