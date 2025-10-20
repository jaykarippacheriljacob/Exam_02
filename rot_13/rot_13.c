#include <unistd.h>
int main(int c, char **v)
{
    if(c == 2)
    {
        int i = 0;
        while(v[1][i])
        {
            if(v[1][i]>='a' && v[1][i]<='z')
            {
                if(v[1][i] > 'm')
                    v[1][i] = 'a' + (v[1][i] + 12 - 'z');
                else
                    v[1][i] += 13; 
            }
            else if(v[1][i]>='A' && v[1][i]<='Z')
            {
                if(v[1][i] > 'M')
                    v[1][i] = 'A' + (v[1][i] + 12 - 'Z');
                else
                    v[1][i] += 13; 
            }
            write(1,&v[1][i],1);
            i++;
        }
    }
    write(1,"\n",1);
}