#include "cj_print.h"

int cj_hex(unsigned int n, int uppercase){

    int count = 0;
    char *base;

    if(uppercase)
        base = "0123456789ABCDEF";
    else
        base = "0123456789abcdef";

    if(n >= 16)
        count += cj_hex(n / 16, uppercase);

    count += cj_char(base[n % 16]);

    return count;

}