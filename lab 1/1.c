// 1. wap to demonstrate call by value and call by reference.
#include <stdio.h>

void callByValue(int a) {
    a = a + 10;
    printf("Inside callByValue: a = %d\n", a);
}

void callByReference(int *b) {
    *b = *b + 10;
    printf("Inside callByReference: b = %d\n", *b);
}

int main() {
    int x = 5, y = 5;

    printf("Enter value of x: ");
    scanf("%d",&x);
    printf("Enter value of y: ");
    scanf("%d",&y);

    callByValue(x);
    printf("After callByValue: x = %d\n", x);

    callByReference(&y);
    printf("After callByReference: y = %d\n", y);

    return 0;
}
