#include <stdio.h>
#include <stdlib.h>
#include <time.h>  
#include <windows.h>
#include <string.h>
#include <stdbool.h>
#include "rlutil.h"
#include "llibreriaPropia.h"
#include "llibreriaExercici.h"


void demanarCarta(int numCarta, char palCarta)
{

	printf("Introdueix una carta: ");
	numCarta=demanarNumIntEntre2Valors(1,12);

	do
	{
		printf("Introdueix el pal de la carta ['O','C','B','E']: ");
		scanf("%c",&palCarta);
		while(getchar()!='\n');
	} while (!(palCarta=='O'||palCarta=='C'||palCarta=='B'||palCarta=='E'));
    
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