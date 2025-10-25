//Ethan James, EMJ0120

#include "major1.h"

unsigned int rotate(unsigned int num, unsigned int shift) {        //takes in the target number and how much it shifts
    unsigned int logicalnum = (unsigned int)num;                //making the target number an unsigned int so the bitwise functions operate logically
    int bitcount = 32;                                          //sets the number of bits
    shift = shift % bitcount;                                   //simplifying how much it shifts down to one full rotation plus remainder

    if (shift == 0)                                             //no rotating selected
        return num;

    unsigned int rotated = (logicalnum >> shift) | (logicalnum << (bitcount - shift));        //combines the regular part that shifts and what falls off back together
    return rotated;                                                                    //reverts back to a regular int
}

