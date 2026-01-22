#include "ft_printf.h"

int ft_puthex(unsigned int n, int uppercase){

    int count = 0;
    char *base;

    if(uppercase)
        base = "0123456789ABCDEF";
    else
        base = "0123456789abcdef";

    if(n >= 16)
        count += ft_puthex(n / 16, uppercase);

    count += ft_putchar(base[n % 16]);

    return count;

}