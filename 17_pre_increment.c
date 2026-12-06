#include <stdio.h>
int main () {
    int a = 10,b;
    b = ++a;//part of expression,pre increment new value used in expression
    printf("%d %d", a, b);
    return 0;
}