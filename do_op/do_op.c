#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    if(argc == 4)
    {
        int n1 = atoi(argv[1]);
        int n2 = atoi(argv[3]);
        int n3;
        if(argv[2][0] == '*')
            n3 = n1 * n2;
        else if(argv[2][0] == '/')
            n3 = n1 / n2;
        else if(argv[2][0] == '+')
            n3 = n1 + n2;
        else if(argv[2][0] == '-')
            n3 = n1 - n2;
        else if(argv[2][0] == '%')
            n3 = n1 % n2;
        if(argv[2][0] == '*' || argv[2][0] == '/' || argv[2][0] == '+' || argv[2][0] == '-' || argv[2][0] == '%')
            printf("%d", n3);
    }
    printf("\n");
    return 0;
}