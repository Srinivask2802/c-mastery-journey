#include <stdio.h>

int main(void){
    char alp = 'A';
    int num1 = 100000;
    short num2 = 10;
    long num3 = 1000;
    float num4 = 3.14;
    double num5 = 100.546;
    long long num6 = 100000000;
    size_t num7 = 1;
    unsigned int num8 = 100;
    signed int num9 = -100;
    printf("alp %zu\n", sizeof(alp));
    printf("num1 %zu\n", sizeof(num1));
    printf("num2 %zu\n", sizeof(num2));
    printf("num3 %zu\n", sizeof(num3));
    printf("num4 %zu\n", sizeof(num4));
    printf("num5 %zu\n", sizeof(num5));
    printf("num6 %zu\n", sizeof(num6));
    printf("num7 %zu\n", sizeof(num7));
    printf("num8 %zu\n", sizeof(num8));
    printf("num9 %zu\n", sizeof(num9));

}