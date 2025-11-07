//wap to display the memory arrangemnt on your computer(mem address & content of the value)

#include <stdio.h>

int main() {
    unsigned int x = 0x76513210;
    char *c = (char*)&x;

    printf("*c is: 0x%x\n", *c);

    if (*c == 0x10) {
        printf("Underlying architecture is Little Endian\n");
    } else {
        printf("Underlying architecture is Big Endian\n");
    }

    printf("\nMemory arrangement:\n");
    for (int i = 0; i < sizeof(x); i++) {
        printf("Address: %p -> Content: 0x%02x\n", (c + i), *(c + i) & 0xff);
    }

    return 0;
}