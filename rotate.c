//Ethan James, EMJ0120

#include "major1.h"

int rotate(int num, int shift) {        //takes in the target number and how much it shifts
    unsigned int logicalnum = (unsigned int)num;                //making the target number an unsigned int so the bitwise functions operate logically
    unsigned int bitcounter = sizeof(int) * 8;                  //determines the number of bits used for an int

    shift = shift % bitcounter;                                 //simplifying how much it shifts down to one full rotation plus remainder

    if (shift < 0)                                      //negative shifts
        shift += bitcounter;

    return (logicalnum << shift) | (logicalnum >> (bitcounter - shift));        //combines the regular part that shifts and what falls off back together
}

