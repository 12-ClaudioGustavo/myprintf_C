#include "ft_printf.h"

int ft_putptr(void *ptr)
{
    unsigned long addr;
    int count = 0;

    if(!ptr)
        return ft_putstr("(nil)");

    addr = (unsigned long)ptr;
    count += ft_putstr("0x");

    if(addr >= 16)
        count += ft_puthex(addr / 16, 0);

    count += ft_putchar("0123456789abcdef" [addr % 16]);

    return count;
}