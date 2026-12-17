#include <stdio.h>

int main() {

    int a, b, c, d , big=0;

    printf("\nEnter 4 values: ");
    scanf("%d %d %d %d", &a, &b, &c, &d);
    if(a>big)
    {
        big=a;
    }
    if(b>big)
    {
        big=b;
    }
    if(c>big)
    {
        big=c;
    }
    if(d>big)
    {
        big=d;
    }
    printf("\nBiggest number is: %d", big);

    return 0;
}



