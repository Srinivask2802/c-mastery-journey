#include<stdio.h>

int main(void){
    int n = 12345;
    int a = n%10;
    int b = (n/10)%10;
    int c = (n/100)%10;
    int d = (n/1000)%10;
    int e = (n/10000)%10;
    printf("%d\n",a+b+c+d+e);
    printf("%d%d%d%d%d\n",a,b,c,d,e);
    return 0;
}