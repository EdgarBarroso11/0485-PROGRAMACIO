#include <stdio.h>
#include <stdlib.h>
#include <time.h>  
#include <windows.h>
#include <string.h>
#include <stdbool.h>
#include "rlutil.h"
#include "llibreriaPropia.h"
#include "llibreriaExercici.h"

void intercanvi(int *num1,int *num2)
{
    int aux;
    aux=(*num1);
    (*num1)=(*num2);
    (*num2)=aux;
}

void mostrarValor(int num1,int num2)
{
    printf("\nNum1:%d,Num2:%d",num1,num2);
}
