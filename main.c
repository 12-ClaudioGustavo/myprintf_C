#include "cj_print.h"
#include <stdio.h>

int main(void)
{
    int a = 42.7;
    char *nome = "Claudio";
    unsigned int b = 42.9;
    int x = 255;

    cj_print("Printf test:\n");
    cj_print("Olá %s\n", nome);
    cj_print("Número decimal: %d\n", a);
    cj_print("Número unsigned: %u\n", b);
    cj_print("Número hexadecimal minúsculo: %x\n", x);
    cj_print("Número hexadecimal maiúsculo: %X\n", x);
    cj_print("Endereço de memória: %p\n", &a);

    /* Entrada dinâmica dos dados */
    int n1 = 0;
    char genero = ' ';
    char nome2[50];
    cj_print("Digite o seu nome: ");
    scanf(" %[^\n]", nome2);
    cj_print("Digite a sua idade: ");
    scanf("%d", &n1);
    cj_print("Digite o seu gênero (M/F): ");
    scanf(" %c", &genero);
    while (genero != 'M' && genero != 'm' &&
       genero != 'F' && genero != 'f')
    {
        cj_print("Genero não válido! \n\n");
        cj_print("Digite o seu gênero (M/F): ");
        scanf(" %c", &genero);
    }
    
    
    cj_print("Olá %s, você tem %d anos e seu gênero é %c.\n", nome2, n1, genero);

    printf("Printf real:\n");
    printf("Olá %s\n", nome);
    printf("Número decimal: %d\n", a);
    printf("Número unsigned: %u\n", b);
    printf("Número hexadecimal minúsculo: %x\n", x);
    printf("Número hexadecimal maiúsculo: %X\n", x);
    printf("Endereço de memória: %p\n", &a);

    return 0;
}