#include <stdio.h>
/* Solicita al usuario la siguiente informacion
Nombre:
Edad:
Peso:
Altura:
Promedio de Bachillerato:
Y muestar lo siguientes resultados
1 En caso que el estudiante tenga un promedio mayor a 8
le vas a aplicar un decuento del 20% en su colegiatura
pero en caso que su masa corporal supere 25 se le debe
indicar pasar a Servicios Medicos.
2.En caso que el estudiante tenga un promedio menor a 8 y mayor 7.5 se le debe aplicar un descuento del
5% en su colegiatura , si su masa corporal esta entre
21 y 23 le aplicaras 2% adicional por cuidar su peso.
3. En caso que el estudiante tenga un promedio menor
a 7.6 y mayor a 7 no se le aplica descuento , si su masa corporal esta entre 21 y 23 le aplicaras el 1% de descuento
4 en caso que el promedio sea 7 o menor que 7 no se puede inscribir
Nota : la colegiatura cuesta $1988.9
prinf
Nombre
Edad
Masa corporal
promedio
Monto a Pagar de La colegiatura
Decuento
Monto Final
En caso de que aplique Mensaje Cita en servicios medicos
*/
int main()
{

    char nombre[50];
    int edad;
    double peso, altura, promedio, descuento, totalF, masaCorporal;
    double inscripcion = 1988.9;
    puts("Ingresa Tu Nombre");
    fgets(nombre, sizeof(nombre), stdin);
    puts("Ingresa Tu Edad");
    scanf("%i", &edad);
    puts("Ingresa Tu Peso");
    scanf("%lf", &peso);
    puts("Ingresa Tu Altura");
    scanf("%lf", &altura);
    puts("Ingresa Tu Promedio");
    scanf("%lf", &promedio);

    masaCorporal = peso / (altura * altura);

    if (promedio > 8)
    {

        descuento = inscripcion * .2;
        totalF = inscripcion - descuento;
        if (masaCorporal > 25)
        {
            printf("Nombre:%s\nEdad:%i\nMasa Corporal:%.2lf\nPromedio:%.2lf\nMonto a Pagar:%.2lf\nDescuento.%.2lf\nTotal a Pagar:%.2lf\n**********************Acude a Servicios Medicos************************\n *********************Te generamos una cita con Servicios Medicos*************************************", nombre, edad, masaCorporal, promedio, inscripcion, descuento, totalF);
        }
        else
        {
            printf("Nombre:%s\nEdad:%i\nMasa Corporal:%.2lf\nPromedio:%.2lf\nMonto a Pagar:%.2lf\nDescuento.%.2lf\nTotal a Pagar:%.2lf", nombre, edad, masaCorporal, promedio, inscripcion, descuento, totalF);
        }
    }   
    else if (promedio < 8 && promedio > 7.5)
    {
        descuento = inscripcion * .05;
        totalF = inscripcion - descuento;

        if (masaCorporal >= 21 && masaCorporal <= 23)
        {
            descuento = inscripcion * .07;
            totalF = inscripcion - descuento;
            printf("Nombre:%s\nEdad:%i\nMasa Corporal:%.2lf\nPromedio:%.2lf\nMonto a Pagar:%.2lf\nDescuento.%.2lf\nTotal a Pagar:%.2lf", nombre, edad, masaCorporal, promedio, inscripcion, descuento, totalF);
        }
        else
        {
            printf("Nombre:%s\nEdad:%i\nMasa Corporal:%.2lf\nPromedio:%.2lf\nMonto a Pagar:%.2lf\nDescuento.%.2lf\nTotal a Pagar:%.2lf", nombre, edad, masaCorporal, promedio, inscripcion, descuento, totalF);
        }
    }
    else if (promedio < 7.6 && promedio > 7)
    {

        if (masaCorporal >= 21 && masaCorporal <= 23)
        {
            descuento = inscripcion * .01;
            totalF = inscripcion - descuento;
            printf("Nombre:%s\nEdad:%i\nMasa Corporal:%.2lf\nPromedio:%.2lf\nMonto a Pagar:%.2lf\nDescuento.%.2lf\nTotal a Pagar:%.2lf", nombre, edad, masaCorporal, promedio, inscripcion, descuento, totalF);
        }
        else
        {
            printf("Nombre:%s\nEdad:%i\nMasa Corporal:%.2lf\nPromedio:%.2lf\nMonto a Pagar:%.2lf\nDescuento.%.2lf\nTotal a Pagar:%.2lf", nombre, edad, masaCorporal, promedio, inscripcion, descuento, totalF);
        }
    }
    else
    {
        printf("*******No tienes el promedio suficiente para incribirte debes tener mas de 7 ");
    }

    return 0;
}
