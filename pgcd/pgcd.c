#include <stdlib.h>
#include <stdio.h>

void	ft_swap(int *a, int *b)
{
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

int main(int argc, char* argv[])
{

    if(argc == 3)
    {
        int i = atoi(argv[1]);
        int j = atoi(argv[2]);
        if(i < j)
            ft_swap(&i, &j);
        while(i != j)
        {
            if(i > j)
                i = i - j;
            else
                j = j - i;
        }
        printf("%d",i);
    }
    printf("\n");
    return 0;
}