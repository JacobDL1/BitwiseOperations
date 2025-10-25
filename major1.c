/*
 * major1.c
 * 
 * Main program file for Major Assignment 1 - Bitwise Operations
 * Authors: Aayan Nisar Zafar, Ethan James
 * Course: CSCE 3600
 * Date: October 20, 2025
 * Group: 15
 * 
 * Description: Menu-driven program that performs various bitwise
 *              operations on 32-bit unsigned integers including:
 *              - Count Leading Zeros
 *              - Endian Swap
 *              - Rotate Right
 *              - Parity
 */

#include "major1.h"

/*
 * menu - Displays the menu options to the user
 */
void menu()
{
    printf("\nEnter the menu option for the operation to perform:\n");
    printf("(1) Count Leading Zeroes\n");
    printf("(2) Endian Swap\n");
    printf("(3) Rotate-right\n");
    printf("(4) Parity\n");
    printf("(5) EXIT\n");
    printf("--> ");
}

/*
 * main - Entry point of the program
 * 
 * Displays menu, reads user choice, validates input, gets operands,
 * calls appropriate function, and displays results. Loops until user
 * selects EXIT option.
 * 
 * Returns: 0 on successful completion
 */
int main(void)
{
    int choice;              /* User's menu selection */
    int x_signed;            /* Used for input validation for 32-bit input */
    unsigned int x;          /* First operand for operations */
    unsigned int y;          /* Second operand for rotate operation */
    unsigned int result;     /* Result of the operation */
    
    /* Main program loop - continues until user selects EXIT */
    do {
        /* Display menu options */
        menu();
        
        /* Read user's menu selection */
        scanf("%d", &choice);
        
        /* Validate menu choice - must be between 1 and 5 */
        if (choice < 1 || choice > 5) {
            printf("Error: Invalid option. Please try again.\n");
            continue;  /* Skip to next iteration and redisplay menu */
        }
        
        /* Exit program if user selects option 5 */
        if (choice == 5) {
            printf("Program terminating. Goodbye...\n");
            break;  /* Exit the loop */
        }
        
        /* Get the operand for the operation (required for all operations 1-4) */
        /* Continue prompting until valid input received (>= 1) */
        do {
            printf("Enter a 32-bit number (>= 1 and <= 4294967295, inclusively): ");
            scanf("%d", &x_signed);
        } while (x_signed < 1);  /* Repeat if operand is 0 or invalid */
        
        x = (unsigned int)x_signed; /* typecasts x_signed to unsigned int and assigns to x */

        /* Special case: If Rotate Right is selected, get second operand */
        if (choice == 3) {
            /* Continue prompting until valid rotate amount received (0-31) */
            do {
                printf("Enter the number of positions to rotate-right the input ");
                printf("(between 0 and 31, inclusively): ");
                scanf("%u", &y);
            } while (y > 31);  /* Repeat if amount is greater than 31 */
        }
        
        /* Process the user's choice using switch statement */
        switch (choice) {
            case 1:  /* Count Leading Zeros */
                result = clz(x);
                printf("The number of leading zeroes in %u is %u\n", 
                       x, result);
                break;
                
            case 2:  /* Endian Swap */
                result = endian(x);
                printf("Endian swap of %u gives %u\n", x, result);
                break;
                
            case 3:  /* Rotate Right */
                result = rotate(x, y);
                printf("%u rotated by %u position gives: %u\n", 
                       x, y, result);
                break;
                
            case 4:  /* Parity */
                result = parity(x);
                printf("Parity of %u is %u\n", x, result);
                break;
        }
        
    } while (1);  /* Infinite loop - exits when choice == 5 */
    
    return 0;
}
