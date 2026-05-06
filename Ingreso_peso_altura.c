#include <stdio.h>


int main()
{
    double peso,altura;
    printf("Ingresa  tu peso");
        scanf("%.1lf",&peso);
         printf("Ingresa  tu altura");
        scanf("%.1lf",&altura);
         printf("\n********Informacion*************");
      
    char nombre[10];
    printf("Ingresa tu nombre");
/*     scanf("%s",&nombre); */
getchar();
fgets(nombre,sizeof(nombre),stdin);
      printf("\nTu peso : %.1f\n Tu Altura : %.1f"); 
}