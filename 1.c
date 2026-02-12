#include <stdio.h>

int main() {
    int x=65;

    printf("hello world\n");
    printf("%c \n",x);
    printf("%5d %8.2f\n", 753, 1.23456);
    printf("%-5d %8.2f\n", 753, 1.23456);
    printf("%08d %9.3f\n", 753, 1.23456);
    return 0;
}
