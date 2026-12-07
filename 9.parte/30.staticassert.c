#include <stdio.h>
#include <assert.h>

#define FOO 42
#if FOO % 2 != 0
#error "foo is bad"
#endif

int main(void)
{
    constexpr int foo = 42;
    static_assert(FOO == 41, "FOO not equal to 41");

    int a = 1;
    assert(a == 0);
    return 0;
}