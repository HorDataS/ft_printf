#include "ft_printf.h"
#include <unistd.h>

static int	handle_format(char spec, va_list *ap)
{
	if (spec == 'c')
		return (print_char(va_arg(*ap, int)));
	if (spec == 's')
		return (print_str(va_arg(*ap, const char *)));
	if (spec == 'p')
		return (print_ptr(va_arg(*ap, void *)));
	if (spec == 'd' || spec == 'i')
		return (print_nbr(va_arg(*ap, int)));
	if (spec == 'u')
		return (print_unbr(va_arg(*ap, unsigned int)));
	if (spec == 'x')
		return (print_hex(va_arg(*ap, unsigned int), 0));
	if (spec == 'X')
		return (print_hex(va_arg(*ap, unsigned int), 1));
	if (spec == '%')
		return (ft_putchar('%'));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int		i;
	int		count;

	if (!format)
		return (-1);
	va_start(ap, format);
	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			if (!format[i])
				break ;
			count += handle_format(format[i], &ap);
		}
		else
			count += ft_putchar(format[i]);
		i++;
	}
	va_end(ap);
	return (count);
}


