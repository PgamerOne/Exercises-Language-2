#include <stdio.h>
#include <stdlib.h>
#include <time.h>

main(){
    int i, maior, numeros[50];


    for (i=0; i<50; i++){
        printf("Diga a pontuacao: ");
        scanf("%d", &numeros[i]);
    }

       for (i=0; i<50; i++){
        printf("%d ", numeros[i]);

    }

     maior = numeros[0];

    for (i=1; i<50; i++) {
        if (maior < numeros[i])
            maior = numeros[i];
    }
        printf("Pontuacao elevada = %d.\n", maior);


}
