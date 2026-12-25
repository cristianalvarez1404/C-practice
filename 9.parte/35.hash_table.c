#include <stdio.h>
#include <search.h>

void print_entry(ENTRY* entry)
{
    if(entry == NULL)
    {
        printf("NULL\n");
        return;
    }
    printf("%s -> %d\n", entry->key, entry->data);
}


int main(void)
{
    hcreate(30);

    //ENTRY entry = { .key = "hello", .data = (void*)1 };
    //ENTRY *result = hsearch(entry, ENTER);
    //print_entry(result);

    //ENTRY *result = hsearch(entry, FIND);
    //print_entry(result);


    ENTRY entries[] = {
        {.key = "hello", .data = (void*)1 },
        {.key = "ola", .data = (void*)2 },
        {.key = "hallo", .data = (void*)3 },
        {.key = "bonjour", .data = (void*)4 },
    };

    hcreate(30);
    for(int i = 0; i < 4; i++)
        hsearch(entries[i], ENTER);

    print_entry(hsearch(entries[2], FIND));

    hdestroy();
    return 0;
}