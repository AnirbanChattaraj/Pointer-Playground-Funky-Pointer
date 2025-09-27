//Write a program to find the maximum of two numbers using pointers and a function.
#include <stdio.h>
int* max(int *x, int *y) {
    if (*x > *y)
        return x;
    else
        return y;
}
int main() {
    int a, b;
    printf("Enter your first number: ");
    scanf("%d", &a);
    printf("Enter your second number: ");
    scanf("%d", &b);

    int *p = &a;
    int *q = &b;

    int *maxPtr = max(p, q);  

    printf("%d is maximum\n", *maxPtr);

    return 0;
}
