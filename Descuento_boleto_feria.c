/* realiza un programa que solicite  el nombre de una persona , su edad y el monto general del costo de un boleto de feria 
si la edad esta entre 0-12 años aplicar descuento del 20% de lo contrario el monto será como se ingreso 
 */
#include <stdio.h>
int main(){
    char nombre [50];
    int edad;
    double boleto,descuento,total  ;

    puts("Ingresa Tu nombre ");

    fgets(nombre,sizeof(nombre),stdin);
    puts("Ingresa Tu edad ");
    scanf("%i",&edad);
    puts("Ingresa Tu Costo del boleto ");
    scanf("%lf",&boleto);

    if (edad>=0 && edad<=12)
    {
       total=boleto+(boleto*.2);
       descuento=boleto*.2;
       printf("Hola %s\nTu Descuento es de %.2lf \n El costo de tu boleto sera : %.2lf",nombre,descuento,total);

    }else{
        printf("Hola %s No tienes descuento eres manor de 12 ",nombre);
    }
    
    return 0;
}