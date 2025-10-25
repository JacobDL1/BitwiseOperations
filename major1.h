#ifndef MAJOR1_H
#define MAJOR1_H

#include <stdio.h> //printf, scanf, used to output in major1.c

unsigned int endian(unsigned int x);
unsigned int clz(unsigned int x);
unsigned int parity(unsigned int x);
unsigned int rotate(unsigned int num, unsigned int shift);
void menu();

#endif
