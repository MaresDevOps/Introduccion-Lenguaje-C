#include <stdio.h>
/* realiza un programa

a.director
nb.gerente
c.obrero
d.intendencia

a.Al director le pagan $567.8 al dia , le decuentan
5% seguro social y 7% de ISR,por cada falta le decuentan lo de un dia , en caso que falte 3 veces
se le descuneta adicional medio dia .

b.Al gerente le pagan $456.9 al dia , le decuentan 10% ISR y 3% Seguro social, por cada falta le descuentanlo de un dia
mas el 2% de ese dia .

c.Al Obrero le pagan $345.9 al dia , le descuentan 5%  de ISR y 9% de Seguro social , por cada fala le descuentan un dia ,
si son mas de 3 faltas le descuentan adicional el 5% de los 3 dias o los que haya faltado.

d.Al de intendencia le pagan $300.6 al dia, le descuentan 10% de seguro social , en caso que falte le descuentan
350 por dia .

Mueestra lo sigueinte :
Pago Dia:
Pago quincenal:
Descuento de ISR:
Descuento de seguro social:
Descuento de Faltas:
Pago Neto:*/
int main()
{
    char opcion;
    int faltas;
    double descuentoISR, seguroSocial, pagoDia, quincena, descuentoFalta, pagoNeto;

    printf("Eliga su Puesto\nA.Director\nB.Gerente\nC.Obrero,\nD.Intendecnia\nElige una opcion\n");
    scanf("%s", &opcion);
    switch (opcion)
    {
    case 'a':
    case 'A':
        printf("Cuantas veces falto\n ");
        scanf("%i", &faltas);
        pagoDia = 567.8;
        quincena = pagoDia * 15;

        seguroSocial = quincena * .05;
        descuentoISR = quincena * .07;

        if (faltas > 0 && faltas < 3)
        {

            descuentoFalta = pagoDia * faltas;
            pagoNeto = quincena - (seguroSocial + descuentoISR + descuentoFalta);
            printf("Pago Dia:%.2lf\nPago quincenal:%.2lf\nDescuento de ISR:%.2lf\nDescuento de seguro social:%.2lf\nDescuento de Faltas:%.2lf\nPago Neto:%.2lf", pagoDia, quincena, descuentoISR, seguroSocial, descuentoFalta, pagoNeto);
        }
        else if (faltas >= 3)
        {
            descuentoFalta = (pagoDia * faltas) + (pagoDia / 2);
            pagoNeto = quincena - (seguroSocial + descuentoISR + descuentoFalta);
            printf("Pago Dia:%.2lf\nPago quincenal:%.2lf\nDescuento de ISR:%.2lf\nDescuento de seguro social:%.2lf\nDescuento de Faltas:%.2lf\nPago Neto:%.2lf", pagoDia, quincena, descuentoISR, seguroSocial, descuentoFalta, pagoNeto);
        }

        break;
    case 'b':
    case 'B':
        printf("Cuantas veces falto\n ");
        scanf("%i", &faltas);
        pagoDia = 456.9;
        quincena = pagoDia * 15;

        seguroSocial = quincena * .03;
        descuentoISR = quincena * .1;

        if (faltas > 0 && faltas < 3)
        {

            descuentoFalta = (pagoDia * faltas) + (pagoDia * .02);
            pagoNeto = quincena - (seguroSocial + descuentoISR + descuentoFalta);
            printf("Pago Dia:%.2lf\nPago quincenal:%.2lf\nDescuento de ISR:%.2lf\nDescuento de seguro social:%.2lf\nDescuento de Faltas:%.2lf\nPago Neto:%.2lf", pagoDia, quincena, descuentoISR, seguroSocial, descuentoFalta, pagoNeto);
        }
        else
        {
            descuentoFalta = pagoDia * faltas;
            pagoNeto = quincena - (seguroSocial + descuentoISR + descuentoFalta);
            printf("Pago Dia:%.2lf\nPago quincenal:%.2lf\nDescuento de ISR:%.2lf\nDescuento de seguro social:%.2lf\nDescuento de Faltas:%.2lf\nPago Neto:%.2lf", pagoDia, quincena, descuentoISR, seguroSocial, descuentoFalta, pagoNeto);
        }
        break;

    case 'c':
    case 'C':
        printf("Cuantas veces falto\n ");
        scanf("%i", &faltas);
        pagoDia = 345.9;
        quincena = pagoDia * 15;

        seguroSocial = quincena * .09;
        descuentoISR = quincena * .05;

        if (faltas > 0 && faltas < 3)
        {

            descuentoFalta = (pagoDia * faltas) ;
            pagoNeto = quincena - (seguroSocial + descuentoISR + descuentoFalta);
            printf("Pago Dia:%.2lf\nPago quincenal:%.2lf\nDescuento de ISR:%.2lf\nDescuento de seguro social:%.2lf\nDescuento de Faltas:%.2lf\nPago Neto:%.2lf", pagoDia, quincena, descuentoISR, seguroSocial, descuentoFalta, pagoNeto);
        }
        else if (faltas >= 3)
        {
            descuentoFalta = (pagoDia * faltas)+(pagoDia * .05);
            pagoNeto = quincena - (seguroSocial + descuentoISR + descuentoFalta + (descuentoFalta * .05));
            printf("Pago Dia:%.2lf\nPago quincenal:%.2lf\nDescuento de ISR:%.2lf\nDescuento de seguro social:%.2lf\nDescuento de Faltas:%.2lf\nPago Neto:%.2lf", pagoDia, quincena, descuentoISR, seguroSocial, descuentoFalta, pagoNeto);
        }
        break;
    case 'd':
    case 'D':
    
        printf("Cuantas veces falto\n ");
        scanf("%i", &faltas);
        pagoDia = 300.6;
        quincena = pagoDia * 15;

        seguroSocial = quincena * .1;

        descuentoFalta = faltas * 350;
        pagoNeto = quincena - (descuentoFalta+seguroSocial);
        printf("Pago Dia:%.2lf\nPago quincenal:%.2lf\nDescuento de seguro social:%.2lf\nDescuento de Faltas:%.2lf\nPago Neto:%.2lf", pagoDia, quincena, seguroSocial, descuentoFalta, pagoNeto);

        break;

    default:
        break;
    }
    return 0;
}