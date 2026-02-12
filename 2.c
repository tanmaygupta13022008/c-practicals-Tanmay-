#include <stdio.h>
#include <stdbool.h>

int main() {

    int a;
    char ch;
    
    printf("Enter a number: ");
    scanf("%d", &a);

    printf("Enter a character: ");
    scanf(" %c", &ch);          // add space to avoid error


    printf("%d\n", a);
    printf("%c", ch);

    return 0;
}