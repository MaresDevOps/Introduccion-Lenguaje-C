#include  <stdio.h>
/* Funciones de retorno
Devuelven un valor al mandar a llamar una funcion
Sintaxis
tipoDeDatos nombreDeLaFuncion (){

return Valor;
} */

/* Crea una funcio que devuelva el promedio de 5 calificaciones concidera solicitar las calificaciones por ciclo */
double suma(){
    double num1,num2;
    puts("Ingresa 2 numeros");
    scanf("%lf %lf",&num1,&num2);
    return num1+num2;
}
double promedio(){
    double cali,acumulador;
    int i,cant;
    puts("Cuantas calificaciones ingresaras:");
    scanf("%i",&cant);
    for ( i = 1; i <= cant; i++)
    {
        printf("\nIngresa la %i calificacion :",i);
        scanf("%lf",&cali);
         acumulador=acumulador+cali;
    }
    return acumulador/(i-1);
    
}
int main(){
printf("El promedio es %.2lf",promedio());
return 0;
}