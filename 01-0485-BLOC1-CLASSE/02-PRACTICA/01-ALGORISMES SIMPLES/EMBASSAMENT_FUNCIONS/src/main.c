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
	int cabalInicial,riu1,riu2,hora=1,percentatge;
	printf("BENVINGUTS AL SISTEMA DE CONTROL DE L'EMBASSAMENT DE VALLFORNERS\n");
	printf("Cabal Inicial: ");
	cabalInicial=demanarNumIntEntre2Valors(0,1500);
	
	printf("riu1: ");
	riu1=demanarNumIntEntre2Valors(0,400);
	printf("riu2: ");
	riu2=demanarNumIntEntre2Valors(0,400);

	do
	{
		percentatge=taulaComportes(cabalInicial,riu1,riu2,hora);
		hora++;
	} while (hora<=23);
	
	acabament();
	return 0;
}
