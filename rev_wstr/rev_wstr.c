#include <unistd.h>
#include <stdlib.h>

static int count_spaces(char *ch)
{
    int count = 0;
    int i = 0;
    while(ch[i])
    {
        if(ch[i] == ' ')
            count++;
        i++;
    }
    return count;
}

static void print_word(char *ch, int sp)
{
    int count = 0;
    int i = 0;
    while(ch[i] && count < sp)
    {
        if(ch[i] == ' ')
            count++;
        i++;
    }
    while(ch[i] && ch[i] != ' ')
    {
        write(1,&ch[i],1);
        i++;
    }
}

void rev_wstr(char *ch)
{
    int wrds = count_spaces(ch) + 1;
    int wrd = 1;
    while(wrd <=wrds)
    {
        print_word(ch, wrds-wrd);
        if(wrd != wrds)
            write(1," ", 1);
        wrd++;
    }
}

int main(int argc, char **argv)
{
    if(argc == 2)
        rev_wstr(argv[1]);
    write(1,"\n",1);
    return 0;
}