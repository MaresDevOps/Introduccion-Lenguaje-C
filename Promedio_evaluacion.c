#include <stdio.h>

int main()
{
    double promedio;
    puts("Ingresa Tu promedio:");
    scanf("%lf", &promedio);
    if (promedio >= 0 && promedio <= 7)
    {
        puts("Preformal");
    }
    else if (promedio >= 7.1 && promedio <= 7.9)
    {
        puts("Receptivo");
    }
    else if (promedio >= 8 && promedio <= 8.9)
    {
        puts("Basico");
    }else if (promedio>=9 && promedio<=9.9)
    {
        puts("Autonomo");
    }else if (promedio==10)
    {
     puts("Estrategico");
    }else{
        puts("La Calificacion ingresada no existe ");
    }
    
    

    return 0;
}