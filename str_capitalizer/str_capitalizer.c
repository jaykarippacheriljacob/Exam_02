#include <unistd.h>

int main(int argc, char **argv)
{
    int i;
    int j;
    int flag;

    if(argc > 1)
    {
        i = 1;
        while(argv[i] != NULL)
        {
            flag = 1;
            j = 0; 
            while(argv[i][j] != '\0')
            {
                if(argv[i][j] == ' ' || argv[i][j] == '\t')
                    flag = 1;
                else if(flag == 1)
                {
                    if(argv[i][j] >= 'a' && argv[i][j] <= 'z')
                        argv[i][j] = argv[i][j] - 32;
                    flag = 0;
                }
                else if (argv[i][j] >= 'A' && argv[i][j] <= 'Z')
                    argv[i][j] = argv[i][j] + 32;
                write(1,&argv[i][j], 1);
                j++;
            }
            write(1, "\n", 1);
            i++;
        }
    }
    else
        write(1, "\n", 1);
    return 0;
}
