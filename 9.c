// sum of 10 natural numbers with for loop

#include <stdio.h>

int main() {
    int sum = 0;

    for(int i = 0; i<11; i++){
        sum+=i;
    }

    printf("%d",sum);

    return 0;
}
