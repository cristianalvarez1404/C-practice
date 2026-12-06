#include <stdio.h>
#include <stdint.h>
#include <stdio.h>
 
void updatePtrs(size_t *ptrA, size_t *ptrB, size_t *ptrC)
{
    *ptrA += *val;
    *ptrB += *val;
}

void updatePtrs_restrict(size_t *restrict ptrA, size_t *restrict ptrB, size_t *restrict ptrC)
{
    *ptrA += *val;
    *ptrB += *val;
}

int main(void)
{
    size_t a = 1, b = 2, c = 3;
    printf("init: a = %zu, b=%zu, c=%zu\n", a, b, c);

    updatePtrs(&a, &b, &a);
    printf("no restrict: a=%zu, b=%zu, c=%zu\n", a, b, c);

    a = 1, b = 2, c = 3;
    updatePtrs_restrict(&a, &b, &a);
    printf("restrict: a = %zu, b=%zu, c=%zu\n", a, b, c);

}