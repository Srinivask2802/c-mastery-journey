#include<stdio.h>
#include<limits.h>
#include<stdint.h>

int main(void){
    printf("BYTES   BITS  MIN VALUES   MAX VALUES\n");
    printf("-----------------------------------------\n");
    printf("signed char : %zu %zu %d %d\n",sizeof(char),sizeof(signed char)*8,SCHAR_MIN,SCHAR_MAX);
    printf("unsigned char : %zu %zu %u %u\n",sizeof(char),sizeof(unsigned char)*8,0,UCHAR_MAX);
    printf("signed int : %zu %zu %d %d\n",sizeof(int),sizeof(signed int)*8,INT_MIN,INT_MAX);
    printf("unsigned int : %zu %zu %u %u\n",sizeof(int),sizeof(unsigned int)*8,0,UINT_MAX);
    printf("short int : %zu %zu %hd %hd\n",sizeof(short int),sizeof(short int)*8,SHRT_MIN,SHRT_MAX);
    printf("long int : %zu %zu %ld %ld\n",sizeof(long int),sizeof(long int)*8,LONG_MIN,LONG_MAX);
    printf("long long int : %zu %zu %ld %ld\n",sizeof(long long int),sizeof(long long int)*8,LONG_MIN,LONG_MAX);
    printf("int64_t : %zu %zu\n",sizeof(int64_t),sizeof(int64_t)*8);
    printf("uint64_t : %zu %zu\n",sizeof(uint64_t),sizeof(uint64_t)*8);
    printf("float : %zu %zu\n",sizeof(float),sizeof(float)*8);
    printf("double : %zu %zu\n",sizeof(double),sizeof(double)*8);
    return 0;


}