int	ft_str_is_lowercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if ((str[i] < 97) || (str[i] > 122))
			return (0);
		i++;
	}
	return (1);
}
/*
#include <stdio.h>

int	main(int ac, char **av)
{
	if (ac == 2)
	{
		if (ft_str_is_lowercase(av[1]) == 1)
			printf("Okay, only alpha lowercase caracters");
		else
			printf("Not okay, other caracters than lowercase and/or alpha");
	}
	return (0);
}
*/
