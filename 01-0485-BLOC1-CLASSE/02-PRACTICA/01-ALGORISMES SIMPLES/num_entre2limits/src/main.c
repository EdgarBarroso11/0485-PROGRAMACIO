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
	
	int mes,cabal;

	// mes = demanarMes();

	// printf("%d",mes);

	mes = demanarNumIntEntre2Valors(1,12);

	cabal = demanarNumIntEntre2Valors(0,400);
	
	acabament();
	return 0;
}
