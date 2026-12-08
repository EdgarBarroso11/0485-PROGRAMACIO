#include <stdio.h>
#include <stdlib.h>
#include <time.h>  
#include <windows.h>
#include <string.h>
#include <stdbool.h>
#include "rlutil.h"
#include "llibreriaPropia.h"
#include "llibreriaExercici.h"


void qualificacioALletres(int nota)
{
    printf("\nLa nota %d es ", nota);

    switch (nota)
    {
    case 1 ... 4:
        printf("Suspes");
        break;
    case 5:
        printf("Aprobat");
        break;
    case 6:
        printf("Be");
        break;
    case 7 ... 8:
        printf("Notable");
        break;
    default:
        printf("Excelent");
        break;
    }
}