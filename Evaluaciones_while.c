#include <stdio.h>
/* Solicitar 5 evakuaciones
cuantas superan el 8.5
cuantas no superan o son 8.5 */
int main()
{
    double calificacion, acumuladorCali=0,promedio=0;
    int veces = 1, superan = 0, nosuperan = 0;
    while (veces != 6)
    {
       
            printf("Ingresa la calificacion %i:  ", veces);
            scanf("%lf", &calificacion);
            acumuladorCali = acumuladorCali + calificacion;
         
            if (calificacion > 8.5)
            {
                superan += 1;
            }
            else if (calificacion <= 8.5)
            {
                nosuperan += 1;
            }
        

        veces += 1;
    }
       promedio=acumuladorCali/(veces-1
       );
printf("Tu Promedio es :%.2lf\nLas veces que fue mayor a 8.5 fueron :%i\nLas veces que fue menor o igual a 8.5: %i",promedio,superan,nosuperan);
    return 0;
}