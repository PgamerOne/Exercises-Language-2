#include <stdio.h>

int main() {
    float temperaturas[31];
    int count = 0;

    printf("Informe as 31 temperaturas de janeiro de 2009 (valores válidos: -15.0º a 45.0º):\n");

    for (int i = 0; i < 31; i++) {
        do {
            printf("Temperatura para o dia %d: ", i + 1);
            scanf("%f", &temperaturas[i]);
        } while (temperaturas[i] < -15.0 || temperaturas[i] > 45.0);
    }

    printf("\nTemperaturas registradas:\n");
    for (int i = 0; i < 31; i++) {
        printf("Dia %d: %.1fºC\n", i + 1, temperaturas[i]);
        if (temperaturas[i] > 28.0) {
            count++;
        }
    }

    printf("\nNúmero de dias com temperaturas superiores a 28.0ºC: %d\n", count);

    return 0;
}
