#include "ft_printf.h"

int ft_putnbr(int n){
    int count = 0;
    long num = n;

    if (num < 0) {
        count += ft_putchar('-');
        num = -num;
    }

    if (num >= 10)
        count += ft_putnbr(num / 10);
    count += ft_putchar((num % 10) + '0');
    return count;
}