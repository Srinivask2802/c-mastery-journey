#include<stdio.h>
#include<stdint.h>

int main (void){
    printf("TABLE OF TYPES\n");
    printf("char : %zu %zu\n", sizeof(char),sizeof(char)*8);
    printf("short int : %zu %zu\n", sizeof(short int),sizeof(short int)*8);
    printf("int : %zu %zu\n", sizeof(int),sizeof(int)*8);
    printf("long int : %zu %zu\n", sizeof(long int),sizeof(long int)*8);
    printf("long long int : %zu %zu\n", sizeof(long long int),sizeof(long long int)*8);
    printf("float : %zu %zu\n", sizeof(float),sizeof(float)*8);
    printf("double : %zu %zu\n", sizeof(double),sizeof(double)*8);
    printf("size_t : %zu %zu\n", sizeof(size_t),sizeof(size_t)*8);
    printf("unsigned int : %zu %zu\n", sizeof(unsigned int),sizeof(unsigned int)*8);
    printf("signed int : %zu %zu\n", sizeof(signed int),sizeof(signed int)*8);
    printf("int8_t : %zu %zu\n", sizeof(int8_t),sizeof(int8_t)*8);
    printf("uint8_t : %zu %zu\n", sizeof(uint8_t),sizeof(uint8_t)*8);
    printf("int16_t : %zu %zu\n", sizeof(int16_t),sizeof(int16_t)*8);
    printf("int32_t : %zu %zu\n", sizeof(int32_t),sizeof(int32_t)*8);
    printf("int64_t : %zu %zu\n", sizeof(int64_t),sizeof(int64_t)*8);
    printf("uint64_t : %zu %zu\n", sizeof(uint64_t),sizeof(uint64_t)*8);
    return 0;
}