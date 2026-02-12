#include <stdio.h>

int main() {
    char rows = 'E';

    for (char i = 'E'; i >= 'A'; i--) {
        
        for (int j = 0; j < 'E' - i; j++) {
            printf(" ");
        }
        for (char k = 'A'; k <= i; k++) {
            printf("%c", k);
        }

        printf("\n");
    }

    return 0;
}
