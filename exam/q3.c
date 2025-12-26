#include <stdio.h>


void odd(int a[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        if (a[i] % 2 != 0) {
            printf("%d ", a[i]);
        }
    }
}

int main() {
    int a[5], i;

    printf("Enter 5 elements:\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", &a[i]);
    }

    printf("Odd elements are: ");
    odd(a, 5);

    return 0;
}
