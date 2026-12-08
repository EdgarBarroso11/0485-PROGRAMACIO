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
	
	int alumnes;

	printf("Total alumnes: ");
	alumnes = demanarNumIntEntre2Valors(MIN_ALUMNES,MAX_ALUMNES);

	for (int alumne = 1; alumne < alumnes; alumne++)
	{
		printf("Nota (%d) ",alumne);
		
	}
	
	acabament();
	return 0;
}
