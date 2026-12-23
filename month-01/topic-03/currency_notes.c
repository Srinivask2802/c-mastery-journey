#include<stdio.h>

int main(void){
    int n = 2893;
    int fivehuns = n/500;
    n %= 500;
    int twohuns = n/200;
    n %= 200;
    int huns = n/100;
    n %= 100;
    int fifties = n/50;
    n %= 50;
    int twenties = n/20;
    n %= 20;
    int tens = n/10;
    n %= 10;
    int fives = n/5;
    n %= 5;
    int twos = n/2;
    n %= 2;
    int ones = n/1;
    printf("500:%d 200:%d 100:%d 50:%d 20:%d 10:%d 5:%d 2:%d 1:%d\n",fivehuns,twohuns,huns,fifties,twenties,tens,fives,twos,ones);
    return 0;
}