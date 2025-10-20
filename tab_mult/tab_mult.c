#include <unistd.h>

static int count_digits(int nbr)
{
    int i = 0;

    while(nbr>0)
    {
        nbr = nbr / 10;
        i++;
    }
    return i;
}

static void write_nbr(int nbr)
{
    int digits = count_digits(nbr)-1;;

    if(nbr == 0)
        write(1,"0",1);
    else
    {
        while(digits>=0)
        {
            int tens = 1;
            int i = 0;
            
            while( i <digits)
            {
                tens = tens *10;
                i++;
            }
            int d = nbr/tens;
            char c = '0'+d;
            write(1,&c, 1);
            nbr = nbr%tens;
            digits--;
        }
    }
}

int main(int argc, char **argv)
{
    if(argc == 2)
    {
        int nbr = 0;
        int i = 0;

        while(argv[1][i])
        {
            if(argv[1][i]>='0' && argv[1][i]<='9')
                nbr = nbr * 10+ (argv[1][i] - '0');
            i++;
        }
        int mlty = 0;
        
        i = 1;
        while(i<=9)
        {
            mlty = i * nbr;
            // write i
            write_nbr(i);
            write(1," x ", 3);
            // write nbr
            write_nbr(nbr);
            write(1," = ", 3);
            // write mlty
            write_nbr(mlty);
            i++;
            if(i<=9)
                write(1,"\n", 1);
        }
    }
    write(1,"\n", 1);
}