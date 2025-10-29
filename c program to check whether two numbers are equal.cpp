#include <stdio.h> 
#include <stdbool.h> 

int main() {
    int num1, num2; 
    printf("Enter the first number: ");
    scanf("%d", &num1);
    printf("Enter the second number: ");
    scanf("%d", &num2); 
    if (num1 == num2) {
        printf("True\n"); 
    } else {
        printf("False\n"); 
    }

    return 0; 
}

