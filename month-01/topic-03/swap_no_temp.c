#include<stdio.h>

int main(void){
    int a = 15;
    int b = 25;
    a+=b;
    b=a-b;
    a-=b;
    printf("%d %d\n",a,b);
    return 0;
}