// multiplication table using for loop

#include <stdio.h>

int main() {
    int n;
    scanf("%d" , &n);

    for(int i = 0; i < 11; i++ ){
        printf("%d * %d = %d\n", n , i, n*i);
    }
    return 0;
}