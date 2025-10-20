#include <unistd.h>

int	main(int c, char **v)
{
	int	i;
	int	flag;
	int	k;

	if (c == 2)
	{
		i = 0;
		flag = 0;
		if (v[1][i] == ' ')
			flag = 1;
		while (v[1][i])
		{
			if (v[1][i] == ' ')
			{
				if (flag)
				{
					k = i;
					while (v[1][k + 1])
					{
						v[1][k] = v[1][k + 1];
						k++;
					}
					v[1][k] = '\0';
				}
				else
				{
					flag = 1;
					i++;
				}
			}
			else
			{
				i++;
				flag = 0;
			}
			if ((!v[1][i]) && (v[1][i - 1] == ' '))
				v[1][i - 1] = '\0';
		}
		i = 0;
		while (v[1][i])
		{
			write(1, &v[1][i], 1);
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}
