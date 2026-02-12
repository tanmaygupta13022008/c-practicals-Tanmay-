#include <stdio.h>

int main() {
    float num1, num2;
    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);

    char operator;
    printf("Enter an operator (+, -, *, /): ");
    scanf(" %c", &operator);

    switch(operator){

    case '+':
        printf("%.2f + %.2f = %.2f",num1 , num2, num1+num2 );
        break;

    case '-':
        printf("%.2f - %.2f = %.2f",num1 , num2, num1-num2 );
        break;

    case '*':
        printf("%.2f * %.2f = %.2f",num1 , num2, num1*num2 );
        break;

    case '/':
        printf("%.2f / %.2f = %.2f",num1 , num2, num1/num2 );
        break;

    default:
        printf("Please enter a valid operator.");

    }
    return 0;
}