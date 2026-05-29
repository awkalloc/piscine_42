#include <stdio.h>

int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if ((str[i] < 65) || ((str[i] > 90) && (str[i] < 97))
			|| (str[i] > 122))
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
		if (ft_str_is_alpha(av[1]) == 0)
			printf("Not okay, found non alpha caracters");
		else
			printf("Okay, only alpha caracter");
	}
	return (0);
}
*/
