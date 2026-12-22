#include<stdio.h>

int main(void){
    int total=86400;
    int minutes = total/60;
    int seconds = total%60;
    int hours = minutes/60;
    minutes %= 60;
    printf("%dh %dm %ds\n",hours,minutes,seconds);
    return 0;
}