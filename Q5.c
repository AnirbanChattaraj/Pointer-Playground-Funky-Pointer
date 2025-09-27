//Write a function void negate(int *x) that negates the value of a variable using a pointer
#include<stdio.h>
void negate(int* x){
    *x=-*x;
}
int main(){
    int a=10;
    int* p=&a;
    negate(&a);
    printf("Value after addition:%d",*p);
    return 0;
}