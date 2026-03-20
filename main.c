#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    int i,j, N=4;
    char lista [4][20];
    char NC [100];
    char nombre[4][20];
    char ArregloC[5];

    for (int i = 0; i<N; i++) {

    printf("Ingrese su nombre %d: ",);
    fgets(lista[i], sizeof(lista[i]), stdin);
    lista[i][strcspn(lista[i], "\n")] = '\0';

    printf("Ingrese su segundo nombre: ");
    fgets(lista[1], sizeof(lista[1]), stdin);
    lista[1][strcspn(lista[1], "\n")] = '\0';

    printf("Ingrese su primer apellido: ");
    fgets(lista[2], sizeof(lista[2]), stdin);
    lista[2][strcspn(lista[2], "\n")] = '\0';

    printf("Ingrese su segundo apellido: ");
    fgets(lista[3], sizeof(lista[3]), stdin);
    lista[3][strcspn(lista[3], "\n")] = '\0';
    } */

    NC[0] = '\0';

    strcat(NC, lista[0]);
    strcat(NC, " ");
    strcat(NC, lista[1]);
    strcat(NC, " ");
    strcat(NC, lista[2]);
    strcat(NC, " ");
    strcat(NC, lista[3]);

    printf("\nSu nombre completo es: %s\n", NC);

    printf ("La direccion del nombre 1 es: %d\n", lista[0]);
    printf ("La direccion del nombre 2 es: %d\n", lista[1]);
    printf ("La direccion del apellido 1 es: %d\n", lista[2]);
    printf ("La direccion del apellido2 es: %d\n", lista[3]);

    /*for (int i = 0; i < 4; i++)
    {
        printf("La direccion de lista[%d] es: %d\n", i, lista[i]);
    }*/

    printf ("%d", &ArregloC[0]);
    printf ("%d", &ArregloC[1]);
    printf ("%d", &ArregloC[2]);
    printf ("%d", &ArregloC[3]);
    printf ("%d", &ArregloC[4]);



    return 0;
}
}

