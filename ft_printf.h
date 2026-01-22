#ifndef FT_PRINTF_H
#define FT_PRINTF_H

#include <stdarg.h>
#include <unistd.h>

/* Básicos */
int ft_putchar(char c);
int ft_putstr(char *str);

/* Números */
int ft_putnbr(int n);
int ft_putnbr_u(unsigned int n);
int ft_puthex(unsigned int n, int uppercase);
int ft_putptr(void *ptr);

/* Principal */
int ft_printf(const char *format, ...);

#endif
