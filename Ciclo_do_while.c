#include <stdio.h>
/*
Estructura de control de repeticion 

do{
instrucciones;
}while (condicion);

cantidada de prodictos ingresado0s 
cantidad de productos que superan el 20 
que no superan el 20 

*/

int main(){
double  precio=0, acumulador=0;
    int veces = 0, superan = 0, nosuperan = 0;
       
          
         
do
{

puts("Ingresa un precio");
scanf("%lf",&precio);
acumulador=acumulador+precio;
   if (precio > 20 && precio !=0)
            {
                superan += 1;
            }
            else if (precio < 20 && precio !=0)
            {
                nosuperan += 1;
            }
        

        veces += 1;

} while (precio!=0);
 printf("La sumatoria de los precios es : %.2lf\nCantidad de Productos que superan 20:%i\nCantodad de Productos que no superan 20:%i\nLos productos totales son : %i",acumulador,superan,nosuperan,(veces-1));
    return 0;
}