#include <stdio.h>

int main() {
    int m1, m2, m3, m4, m5;
    float avg;

    printf("Enter 5 subject marks:\n");
    scanf("%d%d%d%d%d", &m1, &m2, &m3, &m4, &m5);

    avg = (m1 + m2 + m3 + m4 + m5) / 5.0;

    printf("Average = %.2f\n", avg);

    if (avg >= 60)
        printf("Grade: First Class");
    else if (avg >= 50)
        printf("Grade: Second Class");
    else if (avg >= 40)
        printf("Grade: Pass");
    else
        printf("Grade: Fail");

    return 0;
}
