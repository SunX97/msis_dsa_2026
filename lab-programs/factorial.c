#include <stdio.h>

unsigned long long factorial(int number) {
    unsigned long long factorialResult = 1;
    while (number > 1) {
      factorialResult *= number;
        number--;
    }
    return factorialResult;
}

unsigned long long factorialRecursion(int number) {
    if (number <= 1) return 1;
    return number * factorialRecursion(number - 1);
}

int main(void) {
    int number;
    printf("Enter the number to calculate the factorial: ");
    scanf("%d", &number);

    if (number < 0) {
        printf("Error: Factorial is not defined for negative numbers.\n");
    } else {
        // printf("Factorial of %d is %llu\n", number, factorial(number));
        printf("Factorial of %d is %llu\n", number, factorialRecursion(number));
    }
    
    return 0;
}
