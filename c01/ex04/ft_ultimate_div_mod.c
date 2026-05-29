#include <unistd.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	div;
	int	mod;

	div = *a / *b;
	mod = *a % *b;
	*a = div;
	*b = mod;
}
/*
#include <stdio.h>

int	main(void)
{
	int 	n1;
	int	n2;

	n1 = 17;
	n2 = 10;
	ft_ultimate_div_mod(&n1, &n2);
	printf("%d, %d\n", n1, n2);
}
*/
