#include "cj_print.h"

int cj_nbr(int n){
    int count = 0;
    long num = n;

    if (num < 0) {
        count += cj_char('-');
        num = -num;
    }

    if (num >= 10)
        count += cj_nbr(num / 10);
    count += cj_char((num % 10) + '0');
    return count;
}