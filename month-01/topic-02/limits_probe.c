#include<stdio.h>
#include<limits.h>

int main(void){
    unsigned int a = UINT_MAX;
    a=a+1;
    signed int b = INT_MAX;
    b=b+1;
printf("MIN MAX VALUES OF : \n");
printf("%u\n",a);
printf("%d\n",b);
printf("signed char : %d %d\n", SCHAR_MIN,SCHAR_MAX);
printf("unsigned char : 0 %d\n",UCHAR_MAX);
printf("int : %d %d\n", INT_MIN,INT_MAX);
printf("unsigned int : 0 %u\n",UINT_MAX);
printf("long int : %ld %ld\n",LONG_MIN,LONG_MAX);
return 0;
}