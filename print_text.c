#include "ft_printf.h"

int	print_char(int c)
{
	return (ft_putchar((char)c));
}

int	print_str(const char *s)
{
	return (ft_putstr(s));
}


