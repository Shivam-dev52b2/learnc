#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int arr[10], i, key, found = 0;

    // Har run par naye random numbers generate karne ke liye seed
    srand(time(0));

    // 10 random integers (1 se 100 ke beech) generate aur print karna
    printf("10 Random Numbers:\n");
    for (i = 0; i < 10; i++) {
        arr[i] = (rand() % 100) + 1;
        printf("%d ", arr[i]);
    }

    // Search karne ke liye number input lena
    printf("\n\nEnter the integer element to search: ");
    scanf("%d", &key);

    // Linear Search
    for (i = 0; i < 10; i++) {
        if (arr[i] == key) {
            printf("Element %d found at position %d (index %d).\n", key, i + 1, i);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("Element %d not found in the array.\n", key);
    }

    return 0;
}