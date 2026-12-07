#include <stdio.h>

#define LEN 10

struct foo {
    int a;
    int b;
};

constexpr struct foo f = { .a = 1, .b = 2 };

constexpr size_t len = 10;
constexpr int xs[LEN] = {1, 2, 3, 4};

constexpr char *s = "hello";

int main(void)
{
    for(size_t i = 0; i < len; i++)
        printf("%d\n", xs[i]);
    
    printf("a=%d\n", f.a);

    return 0;
}