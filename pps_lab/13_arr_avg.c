#include <stdio.h>

// Function Declaration (Prototype)
float Avg(int arr[], int n);

int main() {
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Function Call
    float result = Avg(arr, n);

    printf("Average = %.2f\n", result);

    return 0;
}

// Function Definition
float Avg(int arr[], int n) {
    int i, sum = 0;

    for (i = 0; i < n; i++) {
        sum += arr[i];
    }

    // Typecast sum to float to avoid integer truncation
    return (float)sum / n;
}