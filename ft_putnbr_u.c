#include "ft_printf.h"

int ft_putnbr_u(unsigned int n){
    int count = 0;

    if (n >=10)
        count += ft_putnbr_u(n / 10);
    
    count += ft_putchar((n % 10) + '0');
    return count;
}