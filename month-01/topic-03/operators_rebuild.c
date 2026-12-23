#include<stdio.h>

int main(void){
    int a = 2026;
    int leap = (a%4==0)&&((a%400==0)||(a%100!=0));
    printf("%d\n",leap);

    int b = 86399;
    int mins = b/60;
    int hours = mins/60;
    int secs = b%60;
    mins %= 60;

    printf("%dh %dm %ds\n",hours,mins,secs);
    return 0;
}