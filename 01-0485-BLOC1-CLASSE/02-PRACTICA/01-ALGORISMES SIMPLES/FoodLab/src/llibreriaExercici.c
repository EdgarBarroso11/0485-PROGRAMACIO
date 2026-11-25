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

int codiAliment(int codi ,int codi1, int codi2)
{
    do
    {
        printf("Codi Aliment: ");
        codi=demanarNumIntEntre2Valors(1,8);
        if (codi==codi1 || codi==codi2)
        {
            printf("Numero repetit: ");
        }
        
    } while (codi==codi1 || codi==codi2);
    
    return codi;
}

void switchAliments(int num)
{
    int preu;

    switch (num)
    {
    case 1:
        printf("Amanida verda: ");
        break;
    case 2:
        printf("Pasta a la carbonara: ");
        break;
    case 3:
        printf("Pollastre rostit: ");
        break;
    case 4:
        printf("Arros tres delicies: ");
        break;
    case 5:
        printf("Croquetes: ");
        break;
    case 6:
        printf("Peix al forn: ");
        break;
    case 7:
        printf("Patates fregides: ");
        break;
    case 8:
        printf("Brownie de xocolata: ");
        break;
    }
}

int pesAliment()
{
    int pes;
    
    pes=demanarNumIntEntre2Valors(10,1000);

    return pes;
}

float preuTotal(int pes1,int pes2,int pes3,int codi3,int codi2,int codi1)
{
    int var=1,aliment,preu,preuTotal;
    do
    {
        switch (var)
        {
        case 1:
            aliment=codi3;
            break;
        case 2:
            aliment=codi2;
            break;
        case 3:
            aliment=codi1;
            break;
        }

    }while (var<=3);

    
    return preuTotal;
  
} 
    
