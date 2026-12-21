#include<stdio.h>

int main(void){
    char a = 'A';
    int b = 10;
    long int c =1000;
    long long int d = 10000000;
    float e = 3.14;
    double f = 3.1456789215;
    size_t g = 10000000;
    unsigned int h = 100000;
    signed int i = -100;
    short int j = 1;
    printf("char : %c %zu\n",a,sizeof(a));
    printf("int : %d %zu\n",b,sizeof(b));
    printf( "long int : %ld %zu\n",c,sizeof(c));
    printf("long long int : %lld %zu\n",d,sizeof(d));
    printf("float : %f %zu\n",e,sizeof(e));
    printf("double : %lf %zu\n",f,sizeof(f));
    printf("size_t : %zu %zu\n",g,sizeof(g));
    printf("unsigned int : %u %zu\n",h,sizeof(h));
    printf("signed int : %d %zu\n",i,sizeof(i));
    printf("short int : %hd %zu\n",j,sizeof(j));

    return 0;

}