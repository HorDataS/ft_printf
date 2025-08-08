#include "ft_printf.h"
#include <unistd.h>

int	ft_putchar(char c)
{
	return ((int)write(1, &c, 1));
}

size_t	ft_strlen(const char *s)
{
	size_t i;

	i = 0;
	if (!s)
		return (0);
	while (s[i])
		i++;
	return (i);
}

int	ft_putstr(const char *s)
{
	if (!s)
		return ((int)write(1, "(null)", 6));
	return ((int)write(1, s, ft_strlen(s)));
}


