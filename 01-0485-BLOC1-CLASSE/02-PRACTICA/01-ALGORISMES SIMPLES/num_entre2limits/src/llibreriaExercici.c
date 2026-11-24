#include <stdio.h>
#include <stdlib.h>
#include <time.h>  
#include <windows.h>
#include <string.h>
#include <stdbool.h>
#include "rlutil.h"
#include "llibreriaPropia.h"
#include "llibreriaExercici.h"

int demanarMes()
{
    int mes;

    do
    {
        printf("\nIntrodueix un mes (1-12): ");
        scanf("%d",&mes);
        while(getchar()!='\n');

        if (mes<1||mes>12)
        {
            printf("Dada incorrecte");
        }
        
    } while (mes<1||mes>12);
    return mes;
}


