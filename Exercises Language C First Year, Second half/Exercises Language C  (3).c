#include <stdio.h>
#include <stdlib.h>
#include <time.h>
main()
{
    int i, n=10, n_lados = 6;
    int n_aleatorio[n], contadores[n_lados];

    for (i=0; i<6; i++)
    {
        contadores[i] = 0;
    }
    srand(time(NULL));
    for (i=0; i<10; i++)
    {
        n_aleatorio[i]= rand() % n_lados +1;

    }
    printf("Valores do vetor: \n");
    for (i=0; i<10; i++)
    {

        printf("%d ", n_aleatorio[i]);
    }

    {


        for (i=0; i<10; i++)
        {
            if (n_aleatorio[i] == 1)
            {
                contadores[0]++;
            }
            if (n_aleatorio[i] == 2)
            {
                contadores[1]++;
            }
            if (n_aleatorio[i] == 3)
            {
                contadores[2]++;
            }
            if (n_aleatorio[i] == 4)
            {
                contadores[3]++;
            }
            if (n_aleatorio[i] == 5)
            {
                contadores[4]++;
            }
            if (n_aleatorio[i] == 6)
            {
                contadores[5]++;
            }


        }
        printf("\nNumero 1 aparece %d vezes.\nNumero 2 aparece %d vezes.\nNumero 3 aparece %d vezes.\nNumero 4 aparece %d vezes.\nNumero 5 aparece %d vezes.\nNumero 6 aparece %d vezes.\n", contadores[0], contadores[1], contadores[2], contadores[3], contadores[4], contadores[5]);
    }

}

