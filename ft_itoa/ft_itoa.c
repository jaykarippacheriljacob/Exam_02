#include<stdlib.h>
#include <stdio.h>

int count_digits(long n)
{
    int c = 0;

    while(n>0)
    {
        n = n/10;
        c++;
    }
    return c;
}

char	*ft_itoa(int nbr)
{
    long n;
    char *c;
    if(nbr == 0)
    {
        c = malloc(2);
        c[0] = '0';
        c[1] = '\0';
        // printf("0 entered\n");
    }
    else
    {
        // printf("nbr entered\n");
        int count;
        if(nbr<0)
        {
            n = nbr * -1;
            count = count_digits(n)+1;
            c  = malloc(count+1);
            c[0] = '-';
            // printf("-nbr entered\n");
        }
        else
        {
            n = nbr;
            count = count_digits(n);
            c  = malloc(count+1);
            // printf("+nbr entered\n");
        }
        // printf("count = %d\n", count);
        // printf("nbr = %d\n", nbr);
        c[count--] = '\0';

        while(n>0)
        {
            c[count] = '0' + n%10;
            n = n/10;
            count--;
        }
    }
    return c;
}


// int main ()
// {
//     int n = 40;
//     char *c = ft_itoa(n);
//     printf("%s\n",c);
//     free(c);
//     return 0;
// }