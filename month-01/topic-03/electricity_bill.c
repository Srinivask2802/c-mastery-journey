#include<stdio.h>

int main(void){
    int current = 50;
    int huns = current/100;
    int remain_huns = current%100;
    int bill = ((current>=100)*100)*3+((current>=200)*100)*5+((current>=200)*(huns-2)*100)*8+((current>=200)*remain_huns*8)+((current>=100&&current<200)*remain_huns*5)+(current<100)*current*3;
    printf("%d\n",bill);
    return 0;


}