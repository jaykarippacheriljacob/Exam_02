#include <unistd.h>
#include <stdio.h>

static int count_digits(int n)
{
    int c = 0;

    if(n == 0)
    {
        c++;
    }
    else
    {
        while(n > 0)
        {
            n = n/10;
            c++;
        }
    }
    return c;
}

static void itoa(int n)
{
    int count = count_digits(n) - 1;
    int i;

    i = count;
    while(i >=0)
    {
        int j = 0;
        int tens = 1;
        while(j<i)
        {
            tens = tens*10;
            j++;
        }
        int c = n/tens;
        char ch = '0' + c;
        write(1,&ch,1);
        n = n%tens;
        i--;
    }
}

int main(int argc, char **argv)
{
    if(argc == 2)
    {
        int n = 0;
        int sum = 0;
        if(argv[1][0] == '-')
            write(1,"0", 1);
        else
        {
            int i = 0;
            while(argv[1][i])
            {
                if(argv[1][i] >= '0' && argv[1][i] <= '9')
                    n = n*10+(argv[1][i] - '0');
                i++;
            }
            i = 2;
            while(i <= n)
            {
                int flag = 1;
                int j = 2;
                while(j< i)
                {
                    if(i%j == 0)
                    {
                        flag = 0;
                        break;
                    }
                    j++;
                }
                if(flag)
                    sum = sum + i;
                i++;
            }
            // print the sum write can only print char.
            itoa(sum);
            // print the sum write can only print char.
        }
    } 
    else
        write(1,"0", 1);
    write(1,"\n", 1);
    return (0);
}