#ifndef CJ_PRINT_H
#define CJ_PRINT_H

#include <stdarg.h>
#include <unistd.h>

/* Básicos */
int cj_char(char c); // serve para imprimir um caractere na saída padrão
int cj_str(char *str); // serve para imprimir uma string na saída padrão

/* Números */
int cj_nbr(int n); // serve para imprimir um número inteiro na saída padrão
int cj_nbru(unsigned int n); // serve para imprimir um número inteiro sem sinal na saída padrão
int cj_hex(unsigned int n, int uppercase); // serve para imprimir um número em formato hexadecimal
int cj_ptr(void *ptr); // serve para imprimir um ponteiro na saída padrão

/* Principal */
int cj_print(const char *format, ...); // Serve como a função principal para formatação e impressão de dados na saída padrão


/* o unsigned char serve para: */
// imprimir números em formato hexadecimal, tanto em letras minúsculas quanto maiúsculas,
// dependendo do valor do parâmetro 'uppercase'. Se 'uppercase' for 1, as letras A-F serão usadas;
// se for 0, as letras a-f serão usadas.

#endif
