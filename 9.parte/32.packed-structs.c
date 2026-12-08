#include <stdio.h>
#include <stdint.h>

struct foo {
    int8_t a;
    int32_t c;
    int16_t b;
} __attribute__((packed));

int main(void)
{
    struct foo f = {
        .a = 0x11,
        .b = 0x2222,
        .c = 0x33333333,
    };
    printf("sizeof f = %zu\n", sizeof f);

    uint8_t *f_as_bytes = (uint8_t*)&f;
    for(int i = 0; i < sizeof f; i++)
        printf("%x ", f_as_bytes[i]);

    return 0;
}