#include<stdio.h>



int numeros[4][3];
void Solicitud(){
for (int i = 0; i <= 3; i++)
{
   for (int j = 0; j <=2; j++)
   {
   
printf("Ingresa el numero en la posicion [%i][%i]",i,j);
scanf("%i",&numeros[i][j]);
   }
   
}

}
void mostrarTabla(){
    for (int i = 0; i <=3; i++)
    {
       
     for (int j = 0; j <=2; j++)
   {
   
printf("%i |",numeros[i][j]);
   }
    printf("\n");
    }
    
}
void multiplo(){
    for (int i = 0; i <= 3; i++)
    {
        for (int j = 0; j <=2; j++)
   {
   
if (numeros[i][j]%10==0)
{
    printf("\nlos numeros que son multipllos de 10 son : %i\n",numeros[i][j]);
}

   }
    }
    
}
int main(){

Solicitud();
mostrarTabla();
multiplo();
    return 0;
}