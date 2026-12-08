#include <stdio.h>
#include <unistd.h>

int main(int argc, char **argv)
{
    int option;
    while((option == getopt(argc, argv, ":a:b")) != -1)
    {
        switch(option)
        {
            case 'a':
                printf("I got a: %s\n", optarg);
                break;
            case 'b':
                printf("I got b\n");
                break;
            case '?':
                printf("ERROR\n");
                break;
            case ':':
                printf("expected argument\n");
                break;
        }       
    }

    for(int i = optind; i < argc; i++)
        printf("%d: %s\n", i, argv[i]);

    return 0;
}