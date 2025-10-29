#include <stdio.h>

int main() {
    int num1, num2, num3, sum;
    float avg;
    printf("Enter the first number: ");
    scanf("%d", &num1);
    printf("Enter the second number: ");
    scanf("%d", &num2);
    printf("Enter the third number: ");
    scanf("%d", &num3);
    sum = num1 + num2 + num3;
    avg = (float)sum / 3;
    printf("\nThe sum is: %d\n", sum);
    printf("The average is: %.2f\n", avg);
    return 0;
}

