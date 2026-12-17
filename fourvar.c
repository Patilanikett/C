#include <stdio.h>

int main() {

    int a, b, c, d;

    printf("\nEnter 4 values: ");
    scanf("%d %d %d %d", &a, &b, &c, &d);

    if (a >= b && a >= c && a >= d) {
        printf("a is the largest value");
    }
    else if (b >= a && b >= c && b >= d) {
        printf("b is the largest value");
    }
    else if (c >= a && c >= b && c >= d) {
        printf("c is the largest value");
    }
    else {
        printf("d is the largest value");
    }

    return 0;
}