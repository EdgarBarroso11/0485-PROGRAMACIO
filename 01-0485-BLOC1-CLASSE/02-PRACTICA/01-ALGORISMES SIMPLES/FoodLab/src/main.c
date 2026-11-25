#include <stdio.h>
#include <stdlib.h>
#include <time.h>  
#include <windows.h>
#include <string.h>
#include <stdbool.h>
#include "rlutil.h"
#include "llibreriaPropia.h"
#include "llibreriaExercici.h"

int main(){
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);
	srand(time(NULL));
	
	int codi1=0,codi2=0,codi3=0,var=0,aliment=1,pes1,pes2,pes3;
	float preuTotal;
	menuRestaurant();

	codi1=codiAliment(codi1,codi2,codi3);
	codi2=codiAliment(codi2,codi1,codi3);
	codi3=codiAliment(codi3,codi2,codi1);
	
	if (codi1<codi2)
	{
		var=codi1;
		codi1=codi2;				
		codi2=var;
	}
	if (codi1<codi3)
	{
		var=codi1;
		codi1=codi3;
		codi3=var;
	}
	if (codi2<codi3)
	{
		var=codi2;
		codi2=codi3;
		codi3=var;
	}
	
	printf("Aliments seleccionats: %d-%d-%d\n",codi3,codi2,codi1);

	do
	{
		switch (aliment)
		{
		case 1:
			printf("Introdueix el pes de ");
			switchAliments(codi3);
			pes1=pesAliment();
			break;
		case 2:
			printf("Introdueix el pes de ");
			switchAliments(codi2);
			pes2=pesAliment();
			break;
		case 3:
			printf("Introdueix el pes de ");
			switchAliments(codi1);
			pes3=pesAliment();
			break;
		}
		aliment++;
	} while (aliment<=3);
	
	printf("\nPlats seleccionats: \n");
	switchAliments(codi3);
	printf("%d\n",pes1);
	switchAliments(codi2);
	printf("%d\n",pes2);
	switchAliments(codi1);
	printf("%d\n",pes3);
	
	preuTotal=preuTotal(pes1,pes2,pes3,codi3,codi2,codi1);
	acabament();	
	return 0;
}
