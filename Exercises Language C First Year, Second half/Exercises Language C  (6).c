#include <stdio.h>

int main() {
    int horas[90];
    int i, mais_100_horas = 0, menos_10_horas = 0;

    printf("Informe as horas de acesso à Internet de 90 alunos (valores válidos: 0 a 310):\n");

    for (i = 0; i < 90; i++) {
        do {
            printf("Horas do(a) aluno(a) %d: ", i + 1);
            scanf("%d", &horas[i]);
        } while (horas[i] < 0 || horas[i] > 310);
    }

    printf("\nHoras de acesso à Internet dos alunos:\n");
    for (i = 0; i < 90; i++) {
        printf("Aluno(a) %d: %d horas\n", i + 1, horas[i]);
    }

    for (i = 0; i < 90; i++) {
        if (horas[i] > 100) {
            mais_100_horas++;
        }
        if (horas[i] < 10) {
            menos_10_horas++;
        }
    }

    printf("\nNúmero de alunos(as) que acessaram a Internet por mais de 100 horas: %d\n", mais_100_horas);
    printf("Número de alunos(as) que acessaram a Internet por menos de 10 horas: %d\n", menos_10_horas);

    return 0;
}
