//Write a function void doubleAndIncrement(int *x) that doubles a variable and then increments it by 1 using a pointer.
#include<stdio.h>
void doubleAndIncrement(int* x){
    *x=((*x)*2)+1;
}
int main(){
    int a=10;
    int* p=&a;
    doubleAndIncrement(&a);
    printf("Value after addition:%d",*p);
    return 0;
}