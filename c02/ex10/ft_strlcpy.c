unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	l;

	l = 0;
	while (src[l] != '\0')
	{
		l++;
	}
	i = 0;
	while ((size != 0) && (i < size - 1))
	{
		dest[i] = src[i];
		i++;
	}
	if (size != 0)
		dest[i] = '\0';
	return (l);
}
/*
#include <stdio.h>
#include <stdlib.h>

int	main(int ac, char **av)
{
	if (ac == 3)
		printf("%d", ft_strlcpy(av[1], av[2], atoi(av[3])));
	return (0);
}
*/
