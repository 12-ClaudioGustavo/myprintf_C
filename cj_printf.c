#include "cj_print.h"

static int handle_format(char c, va_list args){
    int count = 0;

    if (c == 'c') 
        count += cj_char(va_arg(args, int));
    else if (c == 's') 
        count += cj_str(va_arg(args, char *));
    else if (c == 'd' || c == 'i') 
        count += cj_nbr(va_arg(args, int));
    else if (c == 'u')
        count += cj_nbru(va_arg(args, unsigned int));
    else if (c == 'x') 
        count += cj_hex(va_arg(args, unsigned int), 0);
    else if (c == 'X') 
        count += cj_hex(va_arg(args, unsigned int), 1);
    else if (c == 'p') 
        count += cj_ptr(va_arg(args, void *));
    else if (c == '%')
    count += cj_char('%');

    return count;
}

int cj_print(const char *format, ...){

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
            count += cj_char(format[i]);
            i++;
        }
    }
    va_end(args);
    return count;
}