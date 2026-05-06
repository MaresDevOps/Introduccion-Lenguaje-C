/*
estructura de control de seleccion
IF-SIMPLE
if(condicion){
instrucciones;
} 
IF COMPUESTO 
if(condicion){
instruccion
}else{
instruccion
}

If compuesto con mas de una condicion
if(condicion){
instruccion 
}else if(condicion){
instruccion 2;
}else{
instruccion si no se cumple lo demas 
}
 */
#include<stdio.h>
int main(){
    double cantidad,cantidad2;
    puts("Ingresa una cantidad:");
    scanf("%lf %lf",&cantidad,&cantidad2);    
    if(cantidad>=5 && cantidad<=10 && cantidad2>=5 && cantidad2<=10){
    puts("tus numero esta entre 5 - 10");
    }
    if (cantidad==5 && cantidad==10){
        puts("Tu numnero es 5 o 10");
    }
    if (cantidad<0){
    puts("tu numero es negativo:");
    }
    if (cantidad>2 && cantidad2<5) {
    puts("tu numero es mayor a 2 y menor a 5");
    }
    if (cantidad2>0){
    puts("Tu numero es positivo");
    }
    if ((int)cantidad2%2==0.0){
    puts("Tu numero es par");
    }
    
    return 0;
}
/* if que compare si cantidad es 5 o es 10
if que comparesi cantidad es negativo
if que compare si cantidad es mayor a 2 y que compare si cantidad2 es menor a 5
if que compare si cantidad2 es positivo 
if que compare si cantidad2 es par */