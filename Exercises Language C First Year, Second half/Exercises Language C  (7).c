#include <stdio.h>

int main() {
    int valores[50];
    int i;
    int existe_impar = 0;

    printf("Informe 50 valores inteiros positivos (maiores que zero):\n");

    for (i = 0; i < 50; i++) {
        do {
            printf("Valor %d: ", i + 1);
            scanf("%d", &valores[i]);
