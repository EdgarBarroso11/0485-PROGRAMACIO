#include <stdio.h>
#include <stdlib.h>
#include <time.h>  
#include <windows.h>
#include <string.h>
#include <stdbool.h>
#include "rlutil.h"
#include "llibreriaPropia.h"
#include "llibreriaExercici.h"

void menuRestaurant()
{
    printf("RESTAURANT FOODLAB\n");
    printf("INTRODUCIO DELS ALIMENTS\n\n");
    printf("ALIMENTS\n");
    printf("[01]:Amanida verda\n[02]:Pasta a la carbonara\n[03]:Pollastre rostit\n[04]:Arros tres delicies\n[05]:Croquetes\n[06]:Peix al forn\n[07]:Patates fregides\n[08]:Brownie de xocolata\n");
}
		

int codiAliment(int codi ,int codi1)
{
    do
    {
        printf("Codi Aliment: ");
        codi=demanarNumIntEntre2Valors(1,8);
        if (codi==codi1)
        {
            printf("Numero repetit: ");
        }
        
    } while (codi==codi1);
    
    return codi;
}

int pesosAliments()