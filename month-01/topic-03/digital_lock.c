#include<stdio.h>

int main(void){
int n = 1234;
int a = ((n%10)+5)%10;
int b = (((n/10)%10)+5)%10;
int c = (((n/100)%10)+5)%10;
int d = (((n/1000)%10)+5)%10;
printf("%d%d%d%d\n",a,b,c,d);
return 0;
}