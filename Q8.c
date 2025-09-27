//Write a function void swapThree(int *a, int *b, int *c) that swaps values in a circular way: a→b, b→c, c→a.
#include <stdio.h>
void swapThree(int *a, int *b, int *c) {
    int temp = *a;   // store a's value
    *a = *c;         // c → a
    *c = *b;         // b → c
    *b = temp;       // a → b
}
int main() {
    int x, y, z;
    printf("Enter x: ");
    scanf("%d", &x);
    printf("Enter y: ");
    scanf("%d", &y);
    printf("Enter z: ");
    scanf("%d", &z);

    printf("\nBefore swap:\n");
    printf("x = %d, y = %d, z = %d\n", x, y, z);

    swapThree(&x, &y, &z);

    printf("\nAfter circular swap:\n");
    printf("x = %d, y = %d, z = %d\n", x, y, z);

    return 0;
}
