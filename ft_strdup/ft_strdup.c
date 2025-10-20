#include <stdlib.h>

char    *ft_strdup(char *src)
{
    char *c;
    int wc = 0;
    int i = 0;

    while(src[i++])
        wc++;
    c = malloc(wc + 1);
    i = 0;
    while(src[i])
    {
        c[i] = src[i];
        i++;
    }
    c[i] = '\0';
    return c;
}