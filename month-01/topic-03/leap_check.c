#include<stdio.h>

int main(void){
    int a=1900;
    int b = (a%4==0)&&((a%400==0)||(a%100!=0));
    printf("%d\n",b);
    return 0;
}