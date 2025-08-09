#include <stdio.h>

int main()
{
    int numero, antecessor, sucessor;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    antecessor = numero - 1;
    sucessor = numero + 1;

    printf("O antecessor e: %d \n", antecessor);
    printf("O sucessor e: %d \n", sucessor);

}
