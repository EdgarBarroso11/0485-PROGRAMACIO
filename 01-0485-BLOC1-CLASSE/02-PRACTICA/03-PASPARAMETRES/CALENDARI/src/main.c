#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
#include <string.h>
#include <stdbool.h>
#include "rlutil.h"
#include "llibreriaPropia.h"
#include "llibreriaExercici.h"

int main()
{
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);
	srand(time(NULL));

	int mesInici=1, mesFinal,any,x=2,y=3,diaSetmana=0,DiesPerMes,x2,y2=5,varSalt=0,anysuport=0;
	bool anyBi;

	titolCalendari();
	separadorFuncions();

	printf("Intodueix el mes Inicial. ");
	mesInici=demanaMes(mesInici);
	separadorFuncions();
	printf("Intodueix el mes Final. ");
	mesFinal=demanaMes(mesInici);
	separadorFuncions();

	any=demanaAny();
	
	natejarPantalla();
	titolCalendari();

	anyBi=anyBisiesto(any);
	DiesPerMes=numeroDeDiesPerMes(mesInici,anyBi);

	diaIniciAny(any, &x2, &diaSetmana,&anysuport);

	for (int u = mesInici; u <= mesFinal; u++)
	{
		printMesDiesAny(x,y,mesInici,any);
		printDiesCalendari(anyBi,any,DiesPerMes,&x2,&y2,&diaSetmana);
		
		separadorFuncions();
		premUnaTeclaPerContinuar();
		x=x+24;
		y2=y2-4;
		x2=x2+24;
		mesInici++;
		DiesPerMes=numeroDeDiesPerMes(mesInici,anyBi);
		varSalt++;
		saltDeCalendari(&varSalt,&y2,&y,&x,&x2);
	
	}
	
	



	acabament();
	return 0;
}

