//prime number
#include <stdio.h>
#include <math.h>

int main(){

    int n ;
    printf("Enter a number: ");
    scanf("%d", &n);

    for(int i = 2; i <= pow(n,0.5) + 1; i++){
        if(n % 2 == 0 || n == 1){
            printf("The number is not prime.");
            return 0;
        }
        if(n % i == 0){
            printf("The number is not prime.");
            return 0;
        }

    }
    printf("The number is prime.");

    return 0;
}