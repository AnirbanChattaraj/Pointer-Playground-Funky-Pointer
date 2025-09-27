//Write a function void addFive(int *x) that adds 5 to the value of a variable passed via pointer.
#include<stdio.h>
void addFive(int* x){
    *x+=5;
}
int main(){
    int a=10;
    int* p=&a;
    addFive(&a);
    printf("Value after addition:%d",*p);
    return 0;
}