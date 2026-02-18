#include "cj_print.h"

int cj_char(char c)
{
    write(1, &c, 1);
    return 1;
}