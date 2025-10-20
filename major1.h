#ifndef MAJOR1_H
#define MAJOR1_H

#include <stdio.h> //printf, scanf, used to output in major1.c
#include <stdlib.h> //exit()
#include <stdint.h> //uint32_t

int endian(int x);
int clz(int x);
int parity(int x);
int rotate(int x, int y);
void menu();

#endif
