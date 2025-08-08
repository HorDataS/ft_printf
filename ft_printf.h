#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stddef.h>
# include <stdint.h>

int	ft_printf(const char *format, ...);

int	ft_putchar(char c);
int	ft_putstr(const char *s);
size_t	ft_strlen(const char *s);

int	print_char(int c);
int	print_str(const char *s);
int	print_ptr(const void *p);
int	print_nbr(int n);
int	print_unbr(unsigned int n);
int	print_hex(unsigned int n, int uppercase);


