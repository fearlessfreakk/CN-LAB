// 2. Check the Endian-ness of a machine.

#include <stdio.h>

int main(){

    unsigned int x = 0x76513210;
    char *c = (char*) &x;
    printf("*c is: 0x%x\n", *c);

    if(*c == 0x10){
        printf("underlying arch is little endian\n");
    }else{
        printf("underlying arch is big endian\n");
    }

    return 0;
}