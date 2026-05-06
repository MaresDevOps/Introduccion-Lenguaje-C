#include <stdio.h>

/*
Estructura de control de seleccion
switch (nombreVariable){

case valor:
instrucciones;
break;
case valor2;
instrucciones 2;
break;
default;
instrucciones;
}
*/

int main()

{
    int op, numero2, numero;
    char letra;
    printf("Menu\n1.Par o impar\n2.Menor Mayor\n3.Mayor Menor\n4.Suma\n5.Iniciar\n6.resta\n7.Multiplicacion\n8.Division\n Elige una Opcion");
    scanf("%i", &op);

    switch (op)
    {
    case 1:
        puts("Ingresa el Numero");
        scanf("%i", &numero);
        if ((numero % 2) == 0)
        {
            puts("Tu numero es Par!!");
        }
        else
        {
            puts("Tu numero es ImPar!!");
        }

        break;

    case 2:
        puts("Ingresa los dos numeros ");
        scanf("%i %i", &numero, &numero2);
        if (numero < numero2)
        {
            printf("%i es menor que %i", numero, numero2);
        }
        else if (numero2 < numero)
        {
            printf("%i es menor que %i", numero2, numero);
        }
        else
        {
            printf("%i es igual que%i", numero, numero2);
        }
        break;

    case 3:
        puts("Ingresa los dos numeros ");
        scanf("%i %i", &numero, &numero2);
        if (numero > numero2)
        {
            printf("%i es mayor que %i", numero, numero2);
        }
        else if (numero2 > numero)
        {
            printf("%i es mayor que %i", numero2, numero);
        }
        else
        {
            printf("%i es igual que%i", numero, numero2);
        }
        break;

    case 4:
        puts("Ingresa los dos numeros ");
        scanf("%i %i", &numero, &numero2);
        printf("La suma de tus numero es :%i", (numero + numero2));
        break;

    case 5:
        puts("Ingresa Una letra ");
        getchar();
        scanf("%c", &letra);

        switch (letra)
        {
        case 'c':
        case 'C':
            puts("Tu carrera es Desarrollo de Software");
            break;
        case 'd':
        case 'D':
            puts("Tu carrera es Mercadotecnia");
            break;
        case 'b':
        case 'B':
            puts("Tu carrera es Mecatronica");
            break;
        default:
            puts("Tu edificio no existe");
            break;
        }
        break;
           case 6:
        puts("Ingresa los dos numeros ");
        scanf("%i %i", &numero, &numero2);
        printf("La resta de tus numero es :%i", (numero - numero2));
        break;
              case 7:
        puts("Ingresa los dos numeros ");
        scanf("%i %i", &numero, &numero2);
        printf("La Multiplicacion de tus numero es :%i", (numero * numero2));
        break;
                      case 8:
        puts("Ingresa los dos numeros ");
        scanf("%i %i", &numero, &numero2);
        printf("La Division de tus numero es :%i", (numero / numero2));
        break;
    default:
        puts("No existe esa opcion");
        break;
    }
    return 0;
}