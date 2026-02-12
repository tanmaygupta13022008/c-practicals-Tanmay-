// reverse a number

#include <stdio.h>

int main(){
    int n;
    int reverse = 0;
    int r;

    printf("Enter an integer: ");
    scanf("%d", &n);

    while (n != 0) {
        r = n % 10;        
        reverse = reverse * 10 + r; 
        n /= 10; }                 

    printf("Reversed number: %d\n", reverse);

    return 0;
}
