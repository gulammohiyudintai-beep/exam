#include <stdio.h>

int main() {
    int a[5], i;
    int *p;

    p = a; 

    printf("Enter 5 elements:\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", p + i);
    }

    printf("Even elements are: ");
    for (i = 0; i < 5; i++) {
        if (*(p + i) % 2 == 0) {
            printf("%d ", *(p + i));
        }
    }

    return 0;
}
