//factorial

#include <stdio.h>

int main(){
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    
    int p = 1 ;
    for (int i = n; i > 0; i--){
        p = p*i;
    }
    printf("%d", p);

    return 0;
}