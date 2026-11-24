#include <stdio.h>
#include <stdlib.h>
#include <time.h>  
#include <windows.h>
#include <string.h>
#include <stdbool.h>
#include "rlutil.h"
#include "llibreriaPropia.h"
#include "llibreriaExercici.h"

void estacioDiaMes(int dia,int mes)
{
    if  (mes==1||mes==2)
    {
        printf("El dia %d del mes %d, es Hivern",dia, mes);
    }
    else if(mes==12&&dia>=21)
    {
        printf("El dia %d del mes %d, es Hivern",dia, mes);
    }
    else if(mes==3 && dia<=20)
    {
        printf("El dia %d del mes %d, es Hivern",dia, mes);
    }
    else if(mes==3 && dia>=21)
    {
        printf("El dia %d del mes %d, es Primavera",dia, mes);
    }
    else if (mes==4 || mes==5)
    {
        printf("El dia %d del mes %d, es Primavera",dia, mes);
    }
    else if( mes==6 && dia<=21)
    {
        printf("El dia %d del mes %d, es Primavera",dia, mes);
    }
    else if( mes==6 && dia>=22)
    {
        printf("El dia %d del mes %d, es Estiu",dia, mes);
    }
    else if(mes==7 || mes==8)
    {
        printf("El dia %d del mes %d, es Estiu",dia, mes);
    }
    else if(mes==9 && dia<=22)
    {
        printf("El dia %d del mes %d, es Estiu",dia, mes);
    }
    else if(mes==9 && dia>=23)
    {
        printf("El dia %d del mes %d, es Tardor",dia, mes);
    }
    else if(mes==10 || mes==11)
    {
        printf("El dia %d del mes %d, es Tardor",dia, mes);
    }
    else if(mes==12 && dia<=20 )
    {
        printf("El dia %d del mes %d, es Tardor",dia, mes);
    }
}


int numDiesMes(int mes)
{
    int dia;

    if (mes==1||mes==3||mes==5||mes==7||mes==10||mes==12)
	{
		dia=demanarNumIntEntre2Valors(1,31);
	}
	else if (mes==2)
	{
		dia=demanarNumIntEntre2Valors(1,28);
	}
	else
	{
		dia=demanarNumIntEntre2Valors(1,30);
	}
    return dia;
}

