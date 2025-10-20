#include <unistd.h>

int is_space(char c)
{
    return c == ' ' || c == '\t';
}

int ft_strlen(char* string)
{
    int i = 0;
    while(string[i])
        i++;
    return i;
}

int main(int argc, char* argv[])
{

    if(argc == 2)
    {
        char *word = argv[1];
        int fin;
        int debut = 0;
        int size_word = ft_strlen(word);
        fin = size_word -1;

        while(word[fin] && is_space(word[fin]))
        {
            fin--;
        }
        debut = fin;
        while(word[debut] && !is_space(word[debut]))
            debut--;
        debut++;
        while(debut <= fin)
        {
            write(1, &word[debut++], 1);
        }

    }
    write(1, "\n", 1);
}