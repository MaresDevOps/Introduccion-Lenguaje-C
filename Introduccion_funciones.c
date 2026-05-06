#include <stdio.h>
/* Bloque de codigo que se úede utilizar las veces que sean necesarias , sin necesidad de duplicar el codigo 
void nombreFuncion (){
}
Para utilizarlas 
nombreFuncio();

Variable local cuando la variable esta declarada dentro de una funcion 

Variable Global cuando las variables estan declaradas antes y fuera de las funciones 
*/
  int num1,num2;
void suma(){
  
    puts("Ingresa 2 Valores");
    scanf("%i %i",&num1,&num2);
    printf("La suma de los numeros es : %i ",(num1+num2));
}
void resta(){
  
    puts("Ingresa 2 Valores");
    scanf("%i %i",&num1,&num2);
    printf("La resta de los numeros es : %i ",(num1-num2));
}
void multi(){
  
    puts("Ingresa 2 Valores");
    scanf("%i %i",&num1,&num2);
    printf("La Multiplicacion  es : %i ",(num1*num2));
}
void division(){

    puts("Ingresa 2 Valores");
    scanf("%i %i",&num1,&num2);
    printf("La Division  es : %i ",(num1/num2));
}
void modulo(){

    puts("Ingresa 2 Valores");
    scanf("%i %i",&num1,&num2);
    printf("EL Modulo es  : %i ",(num1%num2));
}

void menu(){
    int opcion;
    printf("1. Suma\n2. Resta\n3. Multiplicacion\n4. Division\n5. Modulo\n Elige una opcion\n");
    scanf("%i",&opcion);
    switch (opcion)
    {
    case 1:
     suma();
        break;
     case 2:
        resta();
        break;
     case 3:
        multi();
        break;
     case 4:
       division();
        break;
     case 5:
        modulo();
        break;
    
    default:
    puts("La opcion no existe");
        break;
    }
}
void repeticion(){
    do
    {
       menu();
       printf("\nIngresa un numero distinto de 0 para repetir");
       scanf("%i",&num1);
    } while (num1!=0);
    
}
int main(){

repeticion();

    return 0;

}