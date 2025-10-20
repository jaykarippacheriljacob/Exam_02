#include <unistd.h>
void word_check(char **wrd)
{
    int i;
    int j;
    int k;

    i = 0;
    while((*wrd)[i] != '\0')
    {
        j = i+1;
        while((*wrd)[j] != '\0')
        {
            if((*wrd)[i] == (*wrd)[j])
            {
                k = j;
                while((*wrd)[k+1] != '\0')
                {
                    (*wrd)[k] = (*wrd)[k+1];
                    k++;
                }
                (*wrd)[k] = '\0';
            }
            else
                j++;
        }
        i++;
    }
}

void two_wrd_check(char **wrd1, char **wrd2)
{
    int i;
    int j;
    int k;

    i = 0;
    while((*wrd1)[i] != '\0')
    {
        j = 0;
        while((*wrd2)[j] != '\0')
        {
            if((*wrd1)[i] == (*wrd2)[j])
            {
                k = j;
                while((*wrd2)[k+1] != '\0')
                {
                    (*wrd2)[k] = (*wrd2)[k+1];
                    k++;
                }
                (*wrd2)[k] = '\0';
            }
            else
                j++;
        }
        i++;
    }
}

int main(int argc, char **argv)
{
    int i;

    if(argc == 3)
    {
        word_check(&argv[1]);
        word_check(&argv[2]);
        two_wrd_check(&argv[1], &argv[2]);
        i = 0;
        while(argv[1][i] != '\0')
            write(1, &argv[1][i++], 1);
        i = 0;
        while(argv[2][i] != '\0')
            write(1, &argv[2][i++], 1);
    }
    else
        write(1, "\n", 1);
    write(1, "\n", 1);
}