/* Estructura de control de repeticion
while (condicion ){
instrucciones;
}
*/
#include <stdio.h>

int main()
{
    int numero, cont = 0, suma = 0;
    numero = 11;
    // printf("%i");

    while (numero != 0)
    {
        puts("Ingresa un numero: ");
        scanf("%i", &numero);
        if ((numero % 2) == 0)
        {
            puts("Tu numero es par");
        }
        else
        {
            puts("Tu numero es impar");
        }
        cont += 1;
        suma = suma + numero;
    }
    printf("Las veces fueron %i\n", cont);

    printf("La suma es  %i", suma);

    return 0;
}
