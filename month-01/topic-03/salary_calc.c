#include<stdio.h>

int main(void){
    double sal = 25000;
    double hra = (sal/100)*20;
    double da = (sal/100)*40;
    printf("gross salary = %.2f\n",sal+hra+da);
    return 0;
}