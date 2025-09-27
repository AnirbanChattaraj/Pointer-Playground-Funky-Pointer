//Write a function void changeValue(int *x) that sets a variable to 100 using a pointer.
#include<stdio.h>
void changeValue(int* x){
    *x=100;
}
int main(){
    int a=10;
    printf("%d \n",a);
    changeValue(&a);
    printf("After change value is:%d \n",a);
    return 0;
}