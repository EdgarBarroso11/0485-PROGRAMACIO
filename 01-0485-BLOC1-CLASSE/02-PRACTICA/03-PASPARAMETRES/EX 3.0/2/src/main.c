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
	
	int numCarta;
	char palCarta;

	

	demanarCarta(&numCarta,&palCarta);
	mostrarCarta(numCarta,palCarta);

	printBaralla(numCarta,palCarta);
	
	acabament();
	return 0;
}
