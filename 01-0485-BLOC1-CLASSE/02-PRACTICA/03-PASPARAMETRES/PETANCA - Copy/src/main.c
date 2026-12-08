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
	
	bool tir1jugador1bool=true,tir2jugador1bool=true,tir1jugador2bool=true,tir2jugador2bool=true;
	int colorJugador1=0,colorJugador2=0, numJugador=1,numRondesGuanyar,amplada,alcada,posicioBolig,tir1jugador1,tir2jugador1,tir1jugador2,tir2jugador2,numRonda=1,y=2,punts1=0,punts2=0,punts1Var;
	tamanyPantalla(&amplada,&alcada);

	forColors();

	colorJugador1=colorJugador(numJugador,colorJugador1,colorJugador2);
	numJugador=2;
	colorJugador2=colorJugador(numJugador,colorJugador2,colorJugador1);


	numRondesGuanyar=rondesGuanyades();

	
	posicioBolig=posicioBoligBolaAleatoria(amplada);
	cls();
	do
	{
		punts1Var=punts1;
		rondes(posicioBolig,amplada,&tir1jugador1,&tir2jugador1,&tir1jugador2,&tir2jugador2,&tir1jugador1bool,&tir2jugador1bool,&tir1jugador2bool,&tir2jugador2bool);
		puntuacio(&punts1,&punts2,posicioBolig,tir1jugador1,tir1jugador2,tir2jugador1,tir2jugador2);

		pintarRonda(posicioBolig,tir1jugador1,tir1jugador2,tir2jugador1,tir2jugador2,numRonda,tir1jugador1bool,tir1jugador2bool,tir2jugador1bool,tir2jugador2bool,y,colorJugador1,colorJugador2,punts1,punts2,punts1Var);

		y=y+3;
		numRonda++;
		tir1jugador1bool=true;
		tir2jugador1bool=true;
		tir1jugador2bool=true;
		tir2jugador2bool=true;
	} while (punts1!=numRondesGuanyar&&punts2!=numRondesGuanyar);
	
	
	numRonda++;
	acabament();
	return 0;
}
