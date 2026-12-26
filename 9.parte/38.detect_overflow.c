#include <stdio.h>
#include <limits.h>
#include <stdbool.h>
#include <stdckdint.h>

int main(void)
{
    int a = INT_MAX - 10;
    int b = 1;
    int c;
    
    bool overflow = ckd_add(&c, a, b);
    bool overflow1 = ckd_sub(&c, a, b);
    bool overflow2 = ckd_mul(&c, a, b);

    printf("overflow: %d\n", overflow);
    printf("%d + %d = %d\n", a, b, c);
    return 0;
}

int main(void)
{
    int a = INT_MAX - 10;
    int b = 1;

    if(b > 0 && a > INT_MAX - b)
        printf("will overflow\n");

    if(b < 0 && a < INT_MAX - b)
        printf("will underflow\n");

    int c = a + b;

    printf("%d + %d = %d\n", a, b, c);
    return 0;
}