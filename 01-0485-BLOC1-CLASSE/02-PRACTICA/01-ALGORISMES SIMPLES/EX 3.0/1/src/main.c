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
	
	int num1,num2;

	printf("num1: ");
	num1=demanarNumIntEntre2Valors(1,10);

	printf("num2: ");
	num2=demanarNumIntEntre2Valors(1,10);

	mostrarValor(num1,num2);
	intercanvi(&num1,&num2);
	mostrarValor(num1,num2);

	acabament();
	return 0;
}
