#include <unistd.h>

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
}
/*
int	main(int ac, char **av)
{
	char	*str;

	if (ac == 2)
		ft_putstr(str = av[1]);
	return (0);
}
*/
