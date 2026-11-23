#include <stdio.h>

int main() {
    int a[] = {10, 20, 30, 40};

    printf("%d ", a[0]);
    printf("%d ", a[1]);
    printf("%d ", a[2]);
    printf("%d ", a[3]);
    printf("\n");

    for (int i = 0; i < 4; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}