#include <stdio.h>

void swapByReference(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    printf("Inside swapByReference(): *a = %d, *b = %d\n", *a, *b);
}

int main() {
    int num1 = 10, num2 = 25;

    printf("Before swapping (main): num1 = %d, num2 = %d\n", num1, num2);
    swapByReference(&num1, &num2);
    printf("After swapping (main):  num1 = %d, num2 = %d\n", num1, num2);

    return 0;
}