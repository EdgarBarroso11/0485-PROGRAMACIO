#include <stdio.h>
#include <stdlib.h>
#include <time.h>  
#include <windows.h>
#include <string.h>
#include <stdbool.h>
#include "rlutil.h"
#include "llibreriaPropia.h"
#include "llibreriaExercici.h"

int taulaComportes(int cabalInicial,int cabalRiu1,int cabalRiu2,int hora);
{
    int totalRius,percentatge,comporta1,comporta2,estat,estatAnterior,numAleatori;
   
    printf("Hora    Estat     Percent    Riu1    Riu2    Total     Compt1    Compt2");
        estat=cabalInicial;
    	totalRius=cabalRiu1+cabalRiu2;
		percentatge=(100*estat)/cabalMax;
		if (percentatge<15)
		{
			comporta1=0;
			comporta2=0;
		}
		else if (percentatge>=15&&percentatge<=80)
		{
			if (estatAnterior>=estat)
			{
				comporta1=0;
				comporta2=0;
			}
			else
			{
				comporta1=1;
				comporta2=0;
			}
		}
		else
		{
			comporta1=1;
			comporta2=1;
		}

		if (percentatge<=60)
		{
			color=2;
			setColor(color);
		}
		else if(percentatge>60&&percentatge<=90)
		{
			color=1;
			setColor(color);
		}
		else
		{
			color=4;
			setColor(color);
		}
		
		if (estat>cabalHoraMaxim)
		{
			cabalHoraMaxim=estat;
		}
		if (estat<cabalHoraMinim)
		{
			cabalHoraMinim=estat;
		}
		
		cabalMitja=estat+cabalMitja;
	
		estatAnterior=estat;
		
		percentatgeMitja=percentatge+percentatgeMitja;

		if (cabalRiu1==0)
		{
			cabalRiu1=rand()%3;
		}
		if (cabalRiu2==0)
		{
			cabalRiu2=rand()%3;
		}


		gotoxy(1,y);
		printf("%d     %.2f      %.2f       %.2f    %.2f    %.2f      %d        %d",hora,estat,percentatge,cabalRiu1,cabalRiu2,totalRius,comporta1,comporta2);
		numAleatori = rand() % 2;

		if (numAleatori==0)
		{
			cabalRiu1=cabalRiu1+rand()%11*cabalRiu1/100;
			cabalRiu2=cabalRiu2+rand()%11*cabalRiu2/100;
		}
		else if (numAleatori==1)
		{
			cabalRiu1=cabalRiu1-rand()%11*cabalRiu1/100;
			cabalRiu2=cabalRiu2-rand()%11*cabalRiu2/100;
		}

		estat=estat+totalRius;

		if (comporta1==1&&comporta2==0)
		{
			estat=estat*0.9;
		}
		else if(comporta1==1&&comporta2==1)
		{
			estat=estat*0.8;
		}
		y++;


    return percentatge;
}