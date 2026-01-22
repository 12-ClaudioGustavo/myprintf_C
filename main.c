#include "ft_printf.h"
#include <stdio.h>

int main(void)
{
    int a = 42;
    char *nome = "Claudio";
    unsigned int b = 42;
    int x = 255;

    ft_printf("Printf test:\n");
    ft_printf("Olá %s\n", nome);
    ft_printf("Número decimal: %d\n", a);
    ft_printf("Número unsigned: %u\n", b);
    ft_printf("Número hexadecimal minúsculo: %x\n", x);
    ft_printf("Número hexadecimal maiúsculo: %X\n", x);
    ft_printf("Endereço de memória: %p\n", &a);

    /* Entrada dinâmica dos dados */
    int n1 = 0;
    char genero = ' ';
    char nome2[50];
    ft_printf("Digite o seu nome: ");
    scanf("%49s", nome2);
    ft_printf("Digite a sua idade: ");
    scanf("%d", &n1);
    ft_printf("Digite o seu gênero (M/F): ");
    scanf(" %c", &genero);

    ft_printf("Olá %s, você tem %d anos e seu gênero é %c.\n", nome2, n1, genero);

    printf("Printf real:\n");
    printf("Olá %s\n", nome);
    printf("Número decimal: %d\n", a);
    printf("Número unsigned: %u\n", b);
    printf("Número hexadecimal minúsculo: %x\n", x);
    printf("Número hexadecimal maiúsculo: %X\n", x);
    printf("Endereço de memória: %p\n", &a);

    return 0;
}