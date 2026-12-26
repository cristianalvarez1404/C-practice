#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include <errno.h>

#include <sys/types.h>
#include <dirent.h>

int main(void)
{
    struct dirent **entries;
    int n = scandir("foo", &entries, NULL, alphasort);
    for(int i = 0; i < n; i++)
        printf("%d: %s\n", i, entries[i]->d_name);

    return 0;
}


int main(void)
{
    DIR *dir = opendir("foo");

    long entry_index = -1;
    struct dirent *entry;
    while((entry = readdir(dir)) != NULL)
    {
        if(entry_index == -1)
            entry_index = telldir(dir);

        printf("%ld: %s\n",telldir(dir),entry->d_name);
    }

    //assert(errno == 0);
    //rewinddir(dir);
    seekdir(dir, entry_index);
    while((entry = readdir(dir)) != NULL)
    {
        printf("is_directory=%d\n",entry->d_type & DT_DIR);
    }

    closedir(dir);

    return 0;
}