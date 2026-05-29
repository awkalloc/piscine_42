int	ft_str_is_numeric(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if ((str[i] < 48) || (str[i] > 57))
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
		if (ft_str_is_numeric(av[1]) == 1)
			printf("Okay, only numeric caracters");
		else
			printf("Not okay, not only numeric caracters");
	}
	return (0);
}
*/
