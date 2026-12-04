#include <unistd.h>

int	main(int ac, char **av)
{
	int i; 
	i = 0;
	if(ac == 2)
	{
		while (av[1][i])
		{
			if(av[1][i] == 'n')
			{
				write(1, "n\n", 2);
				return 0;
			}
			i++;
			
		}
		write(1, "\n", 1);
			return 0;
	}
	write(1, "wrong number of arguments\n", 26);
	return 0;
}
