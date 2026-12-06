#include <stdio.h>
int main() {
    int n, d1, d2, d3, sum;
    printf("Enter a three-digit number: ");
    scanf("%d", &n);
    d1 = n % 10; // Extract the last digit
    d2 = (n / 10) % 10; // Extract the middle digit
    d3 = n / 100; // Extract the first digit
    sum = d1 + d2 + d3; // Calculate the sum of the digits
    printf("Sum of digits: %d\n", sum);
    return 0;
}