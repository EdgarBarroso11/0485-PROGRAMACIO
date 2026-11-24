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
	
	int codi1=0,codi2=0,codi3=0,var=0;

	menuRestaurant();

	codi1=codiAliment(codi1,codi2);
	codi2=codiAliment(codi2,codi1);
	codi3=codiAliment(codi3,codi2);
	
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
	
	printf("Aliments seleccionats: %d-%d-%d",codi3,codi2,codi1);

	pesosAliments();
	
	acabament();
	return 0;
}
