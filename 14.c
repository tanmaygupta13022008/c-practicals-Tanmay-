//
#include <stdio.h>

int main(){
    int start = 0, end = 0, sum = 0;

    printf("Please enter a start: ");
    scanf("%d", &start);

    printf("\nPlease enter an end: ");
    scanf("%d", &end);

    for(int i = start; i <= end; i++){

        if(i % 2 == 0){ 
        sum += i;
        }
    }
    printf("%d\n", sum);
}