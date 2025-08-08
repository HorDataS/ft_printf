#include "ft_printf.h"
#include <unistd.h>

static int	put_hex_rec(unsigned long n, const char *digits)
{
	char	c;
	int		count;

	count = 0;
	if (n >= 16)
		count += put_hex_rec(n / 16, digits);
	c = digits[n % 16];
	count += (int)write(1, &c, 1);
	return (count);
}

int	print_hex(unsigned int n, int uppercase)
{
	const char	*digits;

	if (uppercase)
		digits = "0123456789ABCDEF";
	else
		digits = "0123456789abcdef";
	return (put_hex_rec((unsigned long)n, digits));
}

int	print_ptr(const void *p)
{
	uintptr_t		addr;
	int				count;

	addr = (uintptr_t)p;
	count = 0;
	count += (int)write(1, "0x", 2);
	if (addr == 0)
		count += (int)write(1, "0", 1);
	else
		count += put_hex_rec(addr, "0123456789abcdef");
	return (count);
}


