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
	
	int x,y,amplada,alcada;
	tamanyPantalla(&amplada,&alcada);
	y=1;
	x=amplada/10;
	for (int i = 1; i <= 10; i++)
	{

		if (i==6)
		{
			x=amplada/10;
			y=15;
			gotoxy(x,y);
			taulaMultiplicar(i,x,y);
			x=x+(amplada/6);
		}
		else
		{
			gotoxy(x,y);
			taulaMultiplicar(i,x,y);
			x=x+(amplada/6);
		}
			
	}
	acabament();
	return 0;
}
