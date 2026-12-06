#include <stdio.h>
int main() {
    float a, b, c;

    printf("Enter three sides of a triangle: ");
    scanf("%f %f %f", &a, &b, &c);

    if ((a + b > c) && (a + c > b) && (b + c > a)) {
        if (a == b && b == c) {
            printf("Valid Equilateral triangle.\n");
        } 
        else if (a == b || b == c || a == c) {
            printf("Valid Isosceles triangle.\n");
        } 
        else {
            printf("Valid Scalene triangle.\n");
        }
    } 
    else {
        printf("Not a valid triangle.\n");
    }

    return 0;
}