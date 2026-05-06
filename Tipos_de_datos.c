#include <stdio.h>
/*
Tipos de Datos
Declarar o se define una variable
Sintaxis:
tipoDeDato nombreVariable;
tipoDeDato nombreVariable=valor;
*******NUMERICOS ENTEROS********
short
long
int
unsigned int
******NÚMERICOS REALES**********
float
double
******Cadena************
char
char[5]
*/
int main()
{
    short numero1 = 4;         // 16bits
    int numero2 = 67;          // 32 bits números positivos y negativos
    unsigned int numero3 = 67; // 32 bits números positivos
    long numero4 = 1345;       // 64 bits
    printf("NUMEROS ENTEROS\nNumero Corto: %i", numero1);
    printf("\nNumero largo:long %li", numero4);
    printf("\nNumero positivo:unsigned int %i", numero3);
    printf("\nNumero entero: %i", numero2) 
    float decimal = 67.789; // 32 bits
    double decimal2 = 45.876543;                                   // 64 bits
    printf("NUMEROS REALES\nReal Corto:%.2f\nReal Largo:%.4lf", decimal, decimal2);
    char caracter = 'A';
    char nombre[5] = "Jorge";
    return 0;

    /*
    En un solo print debe mostrar la inicial , el nombre ,un valor decimal y un valor entero 
    */
   printf("Inicial:%c\nNombre:%s\nValor Decimal:%.2lf\nValor Entero:%i")
}