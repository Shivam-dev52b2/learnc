#include <stdio.h>
int main() {
    int n, sum = 0;
    float avg;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        sum += i;
    }

    avg = (float)sum / n;

    printf("Sum of first %d natural numbers = %d\n", n, sum);
    printf("Average of first %d natural numbers = %.2f\n", n, avg);

    return 0;
}