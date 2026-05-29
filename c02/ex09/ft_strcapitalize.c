char	*ft_strcapitalize(char *str)
{
	int	i;	
	int	last;

	i = 0;
	last = 1;
	while (str[i] != '\0')
	{
		if (last && (str[i] > 96) && (str[i] < 123))
			str[i] = str[i] - 32;
		if (!last && (str[i] > 64) && (str[i] < 91))
			str[i] = str[i] + 32;
		if ((str[i] < 48) || ((str[i] > 57) && (str[i] < 65))
			|| ((str[i] > 90) && (str[i] < 97)) || (str[i] > 122))
			last = 1;
		else
			last = 0;
		i++;
	}
	return (str);
}
/*
#include <stdio.h>

int	main(int ac, char **av)
{
	if (ac == 2)
		printf("%s\n", ft_strcapitalize(av[1]));
	return (0);
}
*/	
