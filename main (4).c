/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

unsigned char modify_register(unsigned char reg) {
    reg |= (1 << 2);     // Set bit 2   (3rd bit)
    reg &= ~(1 << 5);    // Clear bit 5 (6th bit)
    reg ^= (1 << 0);     // Toggle bit 0 (1st bit)
    return reg;
}

int main(void)
{
    unsigned char m;
    printf("Enter unsigned character: ");
    scanf("%hhu", &m);
    printf(" modified register %u\n", modify_register(m));
    return 0;
}
