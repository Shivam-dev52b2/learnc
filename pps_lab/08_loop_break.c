#include <stdio.h>

int main() {
    int i;

    for (i = 1; i <= 100; i++) {
        if (i == 5) {
            printf("Found 5! Exiting loop.\n");
            break;
        }
        printf("%d ", i);
    }

    return 0;
}