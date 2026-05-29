int	ft_fibonacci(int index)
{
	int	n;

	if (index < 0)
		return (-1);
	if (index == 0)
		return (0);
	if (index == 1)
		return (1);
	n = 0;
	if (index > 1)
		n = ft_fibonacci(index - 1) + ft_fibonacci(index - 2);
	return (n);
}
/*
#include <stdlib.h>
#include <stdio.h>

int	main(int ac, char **av)
{
	if (ac == 2)
		printf("%d",ft_fibonacci(atoi(av[1])));
	return (0);
}
*/
