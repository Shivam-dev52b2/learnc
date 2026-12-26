#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int arr[10], i, j, temp;

    srand(time(0));

    // Generate 10 random numbers (1 to 100)
    printf("Original 10 random numbers:\n");
    for (i = 0; i < 10; i++) {
        arr[i] = (rand() % 100) + 1;
        printf("%d ", arr[i]);
    }

    // 1. Increasing (Ascending) Order using 2 loops
    for (i = 0; i < 9; i++) {
        for (j = 0; j < 9 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("\n\nIncreasing (Ascending) Order:\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", arr[i]);
    }

    // 2. Decreasing (Descending) Order using 2 loops
    for (i = 0; i < 9; i++) {
        for (j = 0; j < 9 - i; j++) {
            if (arr[j] < arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("\n\nDecreasing (Descending) Order:\n");
    for (i = 0; i < 10; i++) {
        printf("%d ", arr[i]);
    }

    // Bonus: After sorting, Max and Min are at the ends!
    printf("\n\nMinimum = %d\n", arr[9]); // Last element in descending
    printf("Maximum = %d\n", arr[0]);   // First element in descending

    return 0;
}