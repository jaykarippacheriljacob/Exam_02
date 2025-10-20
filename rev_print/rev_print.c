#include <unistd.h>
int count_char(char *wrd)
{
    int c;

    c = 0;
    while(wrd[c] != '\0')
        c++;
    return c;
}

int main(int argc, char **argv)
{
    int i;
    int cnt;
    if(argc == 2)
    {
        cnt = count_char(argv[1]);
        while(--cnt >= 0)
            write(1, &argv[1][cnt], 1);
    }
    write(1, "\n", 1);
    return 0;
}