#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <bsd/bsd.h>
#include <search.h>

#define ARRAY_LEN(arr) ((sizeof arr) / sizeof (arr)[0])

int compar_str(const void *v1, const void *v2)
{
    char *s1 = *(char**)v1;
    char *s2 = *(char**)v2;
    return strcmp(s1, s2);
}

int compar_int(const void *v1, const void *v2)
{
    char *x1 = *(int*)v1;
    char *x2 = *(int*)v2;
    //return x1 - x2;
    return x2 - x1;
}

int main(void)
{
    char *strings[] = {"hello", "bonjour", "ola", "hallo", "bom dia"};
    int xs[] = {1, 5, 2, 8, 7};

    for(int i = 0; i < ARRAY_LEN(strings); i++)
        printf("%d: %s\n", i, strings[i]);

    qsort(strings, ARRAY_LEN(strings), sizeof strings[0], compar_str);

    for(int i = 0; i < ARRAY_LEN(strings); i++)
        printf("%d: %s\n", i, strings[i]);

    qsort(xs, ARRAY_LEN(xs), sizeof xs[0], compar_int);

    for(int i = 0; i < ARRAY_LEN(xs); i++)
        printf("%d: %d\n", i, xs[i]);

    mergesort(xs, ARRAY_LEN(xs), sizeof xs[0], compar_int);
    for (int i = 0; i < ARRAY_LEN(xs); i++)
        printf("%d: %d\n", i, xs[i]);

    heapsort(xs, ARRAY_LEN(xs), sizeof xs[0], compar_int);
    for (int i = 0; i < ARRAY_LEN(xs); i++)
        printf("%d: %d\n", i, xs[i]);

    int needle = 42;
    void *result = bsearch(&needle, xs, ARRAY_LEN(xs), sizeof xs[0], compar_int);
    printf("%p, %d", result, *(int*)result);

    int needle = 542;
    size_t len = ARRAY_LEN(xs);
    void *result2 = lfind(&needle, xs, &len, sizeof xs[0], compar_int);
    printf("%p, %d", result, *(int*)result);

    for(int i = 0; i < ARRAY_LEN(xs); i++)
        printf("%d: %d\n", i, xs[i]);

    return 0;
}