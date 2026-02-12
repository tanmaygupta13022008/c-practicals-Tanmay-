#include <stdio.h>

int main() {
    //euclidian theorem for gcd
    int n1, n2, temp;
    printf("Enter two positive integers: ");
    scanf("%d %d", &n1, &n2);

    // Euclidean Algorithm
    while (n2 != 0) {
        temp = n2;
        n2 = n1 % n2;
        n1 = temp;
    }
    printf("GCD = %d\n", n1);
    return 0;
}
