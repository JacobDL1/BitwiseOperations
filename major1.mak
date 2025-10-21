# Makefile for Major Assignment 1 - Bitwise Operations
# Group: [Your Group Name]
# Date: [Current Date]

# Compiler and flags
CC = gcc
CFLAGS = -Wall -std=c99

# Target executable name
TARGET = major1

# Object files
OBJS = major1.o clz.o endian.o rotate.o parity.o

# Default target - builds the executable
all: $(TARGET)

# Link all object files to create executable
$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

# Compile major1.c
major1.o: major1.c major1.h
	$(CC) $(CFLAGS) -c major1.c

# Compile clz.c (Count Leading Zeros)
clz.o: clz.c major1.h
	$(CC) $(CFLAGS) -c clz.c

# Compile endian.c (Endian Swap)
endian.o: endian.c major1.h
	$(CC) $(CFLAGS) -c endian.c

# Compile rotate.c (Rotate Right)
rotate.o: rotate.c major1.h
	$(CC) $(CFLAGS) -c rotate.c

# Compile parity.c (Parity Check)
parity.o: parity.c major1.h
	$(CC) $(CFLAGS) -c parity.c

# Clean up object files and executable
clean:
	rm -f $(OBJS) $(TARGET)

# Phony targets (not actual files)
.PHONY: all clean
