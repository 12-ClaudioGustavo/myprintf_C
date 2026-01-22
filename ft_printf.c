#include "ft_printf.h"

static int handle_format(char c, va_list args){
    int count = 0;

    if (c == 'c') 
        count += ft_putchar(va_arg(args, int));
    else if (c == 's') 
        count += ft_putstr(va_arg(args, char *));
    else if (c == 'd' || c == 'i') 
        count += ft_putnbr(va_arg(args, int));
    else if (c == 'u')
        count += ft_putnbr_u(va_arg(args, unsigned int));
    else if (c == 'x') 
        count += ft_puthex(va_arg(args, unsigned int), 0);
    else if (c == 'X') 
        count += ft_puthex(va_arg(args, unsigned int), 1);
    else if (c == 'p') 
        count += ft_putptr(va_arg(args, void *));
    else if (c == '%')
    count += ft_putchar('%');

    return count;
}

int ft_printf(const char *format, ...){

    va_list args;
    int i = 0;
    int count = 0;

    va_start(args, format);

    while(format[i]){
        if(format[i] == '%' && format[i + 1]){
            count += handle_format(format[i + 1], args);
            i+= 2;
        }
        else{
            count += ft_putchar(format[i]);
            i++;
        }
    }
    va_end(args);
    return count;
}