#include "cj_print.h"

int cj_nbru(unsigned int n){
    int count = 0;

    if (n >=10)
        count += cj_nbru(n / 10);
    
    count += cj_char((n % 10) + '0');
    return count;
}