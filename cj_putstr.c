#include "cj_print.h"

int cj_str(char *str)
{
    int count = 0;

    if(!str)
        return cj_str("(null)");
    while(str[count])
    {
        cj_char(str[count]);
        count++;
    }
    
    
    return count;
}