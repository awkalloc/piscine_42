int	ft_iterative_factorial(int nb)
{
	int	i;
	int	p;

	if (nb < 0)
		return (0);
	p = 1;
	i = 0;
	while (i < nb)
	{
		p = p * (nb - i);
		i++;
	}
	return (p);
}
/*
#include <stdio.h>
#include <stdlib.h>

int	main(int ac, char **av)
{
	if (ac == 2)
	printf("%d", ft_iterative_factorial(atoi(av[1])));
	return (0);
}
*/
