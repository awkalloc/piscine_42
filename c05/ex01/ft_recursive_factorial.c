int	ft_recursive_factorial(int nb)
{
	int	i;
	int	p;

	i = 1;
	p = 1;
	if (nb < 0)
		return (0);
	if (i < nb)
		p = nb * ft_recursive_factorial(nb - i);
	return (p);
}
/*
#include <stdio.h>
#include <stdlib.h>

int	main(int ac, char **av)
{
	if (ac == 2)
		printf("%d", ft_recursive_factorial(atoi(av[1])));
	return (0);
}
*/
