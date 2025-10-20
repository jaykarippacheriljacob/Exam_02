#include <stdio.h>
#include <stdlib.h>

int isprime(int n)
{
    if(n < 1)
        return 0;
    if(n == 1)
        return 1;
    if(n == 2)
        return 1;
    int i=2;
    while(i*i<=n)
    {
        if(n%i == 0)
        {
            return 0;
        }
        i++;
    }

    return 1;
}

int main(int argc, char* argv[])
{
    int flag;

    flag =0;
    if(argc == 2)
    {
        int n = atoi(argv[1]);

        if(!isprime(n))
        {
            int i = 2;
            while(n > 1)
            {
                if(n % i == 0)
                {
                    if(isprime(i))
                    {
                        if(flag)
                            printf("*");
                        else
                            flag = 1;
                        printf("%d",i);
                    }
                    n = n/i;
                }
                else
                    i++;
            }
        }
        else
            printf("%d", n);
    }
    printf("\n");
    return 0;
}