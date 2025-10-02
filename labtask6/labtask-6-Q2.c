//Write a C program that user performs multiplication and division without using the * and /
//operators:
#include<stdio.h>
#include <stdio.h>

int main() {
    int num1, num2;
    int result = 0, qt = 0, r;

    printf("Enter two positive numbers: ");
    scanf("%d %d", &num1, &num2);

    result = 0;
    for (int i = 0; i < num2; i++) {
        result += num1;
    }
    printf("\nMultiplication of %d and %d = %d\n", num1, num2, result);

    if (num2 == 0) {
        printf("Error: Division by zero!\n");
        return 0;
    }

    r = num1;

    while (r >= num2) {
        r -= num2;
        qt++;
    }

    printf("Division of %d by %d = %d (Remainder = %d)\n", num1, num2, qt, r);

    return 0;
}