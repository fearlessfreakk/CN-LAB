// 1. Byte Extraction Program.

#include <stdio.h>

typedef unsigned char BYTE;

int main(){

    unsigned int value =0x11223344;

    BYTE a,b,c,d;

    a = (value&0xff); //extract first byte(LSB)
    b = ((value>>8)&0xff);
    c = ((value>>16)&0xff);
    d = ((value>>24)&0xff);

    printf("a= %x\n" , a);
    printf("b= %x\n" , b);
    printf("c= %x\n" , c);
    printf("d= %x\n" , d);

    return 0;
}
