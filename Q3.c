//Write a program to print the address of a variable and the address of its pointer.
#include <stdio.h>

int main() {
    int a = 10;      // variable
    int *p = &a;     // pointer to variable
    printf("Value of a: %d\n", a);
    printf("Address of a: %p\n", &a);
    printf("Value stored in p (address of a): %p\n", p);
    printf("Address of pointer p: %p\n", &p);

    return 0;
}
