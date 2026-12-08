#include <stdio.h>
#include <stdlib.h>
#include <time.h>  
#include <windows.h>
#include <string.h>
#include <stdbool.h>
#include "rlutil.h"
#include "llibreriaPropia.h"
#include "llibreriaExercici.h"


void demanarCarta(int *numCarta, char *palCarta)
{

	printf("Introdueix una carta: ");
	(*numCarta)=demanarNumIntEntre2Valors(1,12);

	do
	{
		printf("Introdueix el pal de la carta ['O','C','B','E']: ");
		scanf("%c",&(*palCarta));
		while(getchar()!='\n');
	} while (!((*palCarta)=='O'||(*palCarta)=='C'||(*palCarta)=='B'||(*palCarta)=='E'));

    
}

void mostrarCarta(int num, char pal)
{
    if (pal=='C')
    {
        printf("%d Copas",num);
    }
    else if (pal=='O')
    {
        printf("%d Oros",num);
    }
    else if (pal=='B')
    {
        printf("%d Bastos",num);
    }
    else if (pal=='E')
    {
        printf("%d Espadas",num);
    }   
}

void printBaralla(int num, char pal)
{
    char palBaralla; 
    printf("\n");

    for (int i = 1; i <=4; i++)
    {
        switch (i)
        {
        case 1:
            palBaralla='C';
            break;
        case 2:
            palBaralla='O';
            break;
        case 3:
            palBaralla='B';
            break;
        case 4:
            palBaralla='E';
            break;
        }

        for (int u = 1; u <=12 ; u++)
        {
            if (u==num && palBaralla==pal)
            {
                setColor(GREEN);  
            }
            printf("%d%c ",u,palBaralla);
            setColor(WHITE);
        }
        printf("\n");
    }    
}
