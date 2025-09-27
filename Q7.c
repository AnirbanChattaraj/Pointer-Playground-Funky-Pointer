// Write a function int compare(int *a, int *b) that returns 1 if *a > *b, 0 if equal, -1 if *a < *b.
#include <stdio.h>
int compare(int *x, int *y)
{
    if (*x > *y)
    {
        return 1;
    }
    else if (*x < *y)
    {
        return -1;
    }
    else
    {
        return 0;
    }
}
int main()
{
    int a, b;
    printf("Enter your a:");
    scanf("%d", &a);
    printf("Enter your b:");
    scanf("%d", &b);
    int *p = &a;
    int *q = &b;
    int result = compare(&a, &b);  
    if (result == 1) {
        printf("%d is greater than %d\n", a, b);
    } else if (result == -1) {
        printf("%d is less than %d\n", a, b);
    } else {
        printf("%d is equal to %d\n", a, b);
    }

    return 0;
}
