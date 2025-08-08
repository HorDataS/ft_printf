#include "ft_printf.h"
#include <unistd.h>

static int	put_nbr_rec(long n)
{
	char	c;
	int		count;

	count = 0;
	if (n >= 10)
		count += put_nbr_rec(n / 10);
	c = (char)('0' + (n % 10));
	count += (int)write(1, &c, 1);
	return (count);
}

int	print_nbr(int n)
{
	long	nb;
	int		count;

	count = 0;
	nb = (long)n;
	if (nb < 0)
	{
		count += (int)write(1, "-", 1);
		nb = -nb;
	}
	count += put_nbr_rec(nb);
	return (count);
}

static int	put_unbr_rec(unsigned int n)
{
	char	c;
	int		count;

	count = 0;
	if (n >= 10)
		count += put_unbr_rec(n / 10);
	c = (char)('0' + (n % 10));
	count += (int)write(1, &c, 1);
	return (count);
}

int	print_unbr(unsigned int n)
{
	return (put_unbr_rec(n));
}


