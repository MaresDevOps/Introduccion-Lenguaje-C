#include <stdio.h>
/* Realiza un programa que solicite la cantidad 
de usuarios de un fundacion , 
En base a la cantidad de usuarios solicita :
peso y altura para calcular de cada uno 
su masa corporal , e indica cuantos estan en peso normal 20 - 22 
y cuantos  no estan en peso normal
tienen alguna problematica. Ademas se debe colocar el promedio de la msa corporal de todos 
Considera utilizar el ciclo for y mostrar mensajes
Ingresa peso 1:
Ingresa Altura 1:
Ingresa peso2: */
int main(){
int i=0,cant=0,pesoNormal=0,pesoPesado=0;
double altura,peso,promedio=0,masaCorporal=0,masaCorporalA=0;
puts("Ingresa La cantidad de usuarios");
scanf("%i",&cant);

for (i = 1; i<=cant; i+=1)
{
printf("Ingresa peso %i: ",i);
scanf("%lf",&peso);
printf("Ingresa altura %i: ",i);
scanf("%lf",&altura);
masaCorporal= peso / (altura * altura);
masaCorporalA+=masaCorporal;
promedio=masaCorporalA/cant;

if (masaCorporal>=20 && masaCorporal<=22)
{
    pesoNormal+=1;
}else if (masaCorporal>22)
{
    pesoPesado+=1;
}


}

printf("La cantidad de Personas que estan en un  peso Normal son :%i\nLa cantidad de personas que no estan en el peso normal son :%i  Tienen una problematica\n El promedio de los pesos es :%.2lf",pesoNormal,pesoPesado,promedio);

    return 0;
}