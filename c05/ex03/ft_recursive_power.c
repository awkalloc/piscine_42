int	ft_recursive_power(int nb, int power)
{
	int	i;
	int	p;	

	if (power < 0)
		return (0);
	i = 1;
	p = 1;
	if (i <= power)
		p = nb * ft_recursive_power(nb, power - i);
	return (p);
}
/*
#include <stdlib.h>

int	main(int ac, char **av)
{
	if (ac == 3)
		printf("%d", ft_recursive_power(atoi(av[1]), atoi(av[2])));
	return (0);
}
*/	
