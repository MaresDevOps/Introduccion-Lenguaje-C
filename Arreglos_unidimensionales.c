/* Que es un arreglo :
 es una estructura fundamental en programacion que
 almacena una coleccion ordenada de elementos bajo un mismo nombre
 arreglo unidimensional
 sintaxis:tipo_de_dato nombrearreglo[dimension]
 */
#include <stdio.h>
void primerFuncion()
{
    char iniciales[8];
    iniciales[0] = 'D';
    iniciales[1] = 'J';
    iniciales[2] = 'G';
    iniciales[3] = 'U';
    iniciales[4] = 'A';
    iniciales[5] = 'M';
    iniciales[6] = 'A';
    iniciales[7] = 'J';
    printf("%c %c %c %c !!!!!!!",iniciales[1],iniciales[4],iniciales[7],iniciales[6]);
}
void segundaFuncion()
{
int edades[6]={18,18,19,19,18,18};
printf("Johan%i\nCarlos%i",edades[2],edades[3]);
}
void terceraFuncion()
{
double altura[9]={1.68,1.70,1.70,1.54,1.65,1.50,1.60,1.66,1.66};
for (int i = 0; i <= 8; i++)
{
  printf("%.2lf | ",altura[i]);
}

}
void cuartaFuncion(){
    double peso[5];
    puts("Ingresa tu peso");
   
    scanf("%lf",&peso[0]);
        puts("Ingresa tu peso");
    scanf("%lf",&peso[1]);
        puts("Ingresa tu peso");
    scanf("%lf",&peso[2]);
        puts("Ingresa tu peso");
    scanf("%lf",&peso[3]);
            puts("Ingresa tu peso");
    scanf("%2lf",&peso[4]);
    for (int i = 0; i <= 4; i++)
{
  printf("%.2lf | ",peso[i]);
}

}
void quintaFuncion(){
    char iniciales[17];
     int posi=0;
    for (int i = 0; i  < 17; i ++)
    {
        printf("\nIngresa una letra posicion %i ",i );
        scanf("%s",&iniciales[i]);
    }
    for (int i = 0; i <17; i++)
    {
       printf("%c|",iniciales[i]);
    }

}
int main()
{
quintaFuncion();
    return 0;
}