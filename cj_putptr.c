#include "cj_print.h"

int cj_ptr(void *ptr)
{
    unsigned long addr;
    int count = 0;

    if(!ptr)
        return cj_str("(nil)");

    addr = (unsigned long)ptr;
    count += cj_str("0x");

    if(addr >= 16)
        count += cj_hex(addr / 16, 0);

    count += cj_char("0123456789abcdef" [addr % 16]);

    return count;
}