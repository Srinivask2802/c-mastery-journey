#include<stdio.h>
#include<stdlib.h>

int main(void){
    int a = 45;
    int b = 78;
    int c = (a+b)+abs(a-b);
    printf("largest = %d smallest = %d\n", c/2,a+b-(c/2));
   return 0; 
}