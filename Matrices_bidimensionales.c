#include <stdio.h>
/* Matriz o arreglo bidimencional

Tiene N filas  y N columnas cuyos elementos son del mismo tipo
Ejemplo una Matriz M de 3 filas y 5 Columnas
Se considera Array de Arrays

Ejemplo codigo
tipodedato nombredelarreglo [][]
*/
void matriz1()
{
    char paterno[3][9];
    paterno[0][0] = 'R';
    paterno[0][1] = 'L';
    paterno[0][2] = 'B';
    paterno[0][3] = 'L';
    paterno[0][4] = 'M';
    paterno[0][5] = 'A';
    paterno[0][6] = 'G';
    paterno[0][7] = 'M';
    paterno[0][8] = 'M';

    // Fila 2
    paterno[1][0] = 'F';
    paterno[1][1] = 'R';
    paterno[1][2] = 'C';
    paterno[1][3] = 'J';
    paterno[1][4] = 'M';
    paterno[1][5] = 'O';
    paterno[1][6] = 'O';
    paterno[1][7] = 'H';
    paterno[1][8] = 'M';
    // FILA 3
    paterno[2][0] = 'R';
    paterno[2][1] = 'G';
    paterno[2][2] = 'H';
    paterno[2][3] = 'H';
    paterno[2][4] = 'R';
    paterno[2][5] = 'L';
    paterno[2][6] = 'G';
    paterno[2][7] = 'C';
    paterno[2][8] = 'R';

    printf("%c %c %c %c", paterno[2][2], paterno[1][5], paterno[0][3], paterno[0][5]);
}
void matriz2()
{
    double estaturas[3][9] = {{1.6, 1.66, 1.65, 1.7, 1.64, 1.7, 1.67, 1.65, 1.66}, {1.65, 1.5, 1.5, 1.7, 1.68, 1.68, 1.5, 1.64, 1.54}, {1.6, 1.8, 1.85, 1.59, 1.59, 1.52, 1.77, 1.75, 1.69}};
    printf("Sary : %.2lf\n Iris: %.2lf\nAna: %.2lf", estaturas[1][1], estaturas[1][2], estaturas[1][6]);
}
void matriz3()
{

    double promedio[3][9];
    int i, j;
    for (i = 0; i <= 2; i++)
    {

        for (j = 0; j <= 8; j++)
        {
            printf("Ingresa tu calificacion [%i][%i]", i, j);
            scanf("%lf", &promedio[i][j]);

        }
    }
    for ( i = 0; i <=2; i++)
    {
       
        for ( j = 0; j <=8; j++)
    {
    printf("%.2lf|",promedio[i][j]);
    }
     printf("\n");
    }
    
}
void menu(){
    int opcion;
    printf("Ingresa la opcion \nMatriz 1\nMatriz 2\nMatriz 3\n");
scanf("%i",&opcion);
switch (opcion)
{
case 1:
    matriz1();
    break;
case 2:
    matriz2();
    break;
    case 3:
    matriz3();
    break;
default:
    printf("Esa opcion no existe ");
    break;
}
}

int main()
{ 
menu();
    return 0;
}