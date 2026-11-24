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
	system("mode con: cols=175 lines=40");
	
	int amplada, alcada, xTorreRand,yTorreRand,direccioTorre,x,y,dormir=200,xAlfilRand,yAlfilRand,direccioAlfil,xCaballRand,yCaballRand,direccioCaball;
	tamanyPantalla(&amplada,&alcada);

	for (y = 1; y <= alcada-3; y++)
	{
		for (x = 3; x <= amplada-2; x++)
		{
			if (x%2==1)
			{
				gotoxy(x,y);
				printf(".");
			}
		}
	}
	
	do
	{
		xTorreRand=rand() % ((amplada-2)-3+1)+3;
	} while (xTorreRand%2==0);
	
	do
	{
		yTorreRand=rand() % ((alcada-2)-1+1)+1;
	} while (yTorreRand%2==0);
	

	gotoxy(xTorreRand,yTorreRand);
	setColor(BLUE);
	printf("T");
	
	
	
	
	direccioTorre=rand()%4;
	
	if (direccioTorre==0)//ESQUERRA
	{
		do
		{
			Sleep(dormir);
			xTorreRand=xTorreRand-2;
			gotoxy(xTorreRand,yTorreRand);
			printf("T");
		} while (xTorreRand>3);
	}
	else if(direccioTorre==1)//DRETA
	{
		do
		{
			Sleep(dormir);
			xTorreRand=xTorreRand+2;
			gotoxy(xTorreRand,yTorreRand);
			printf("T");
		} while (xTorreRand<amplada-2);
	}
	else if(direccioTorre==2)//AMUNT
	{
		do
		{
			Sleep(dormir);
			yTorreRand=yTorreRand-1;
			gotoxy(xTorreRand,yTorreRand);
			printf("T");
		} while (yTorreRand>1);
	}
	else //ABAIX
	{
		do
		{
			Sleep(dormir);
			yTorreRand=yTorreRand+1;
			gotoxy(xTorreRand,yTorreRand);
			printf("T");
		} while (yTorreRand<alcada-3);
	}

	
	
	do
	{
		xAlfilRand=rand() % ((amplada-2)-3+1)+3;
	} while (xAlfilRand%2==0);
	
	do
	{
		yAlfilRand=rand() % ((alcada-2)-1+1)+1;
	} while (yAlfilRand%2==0);
	
	gotoxy(xAlfilRand,yAlfilRand);
	setColor(RED);
	printf("A");
	
	direccioAlfil=rand()%4;

	if (direccioAlfil==0)//ADALT/ESQUERRA
	{
		do
		{
			Sleep(dormir);
			xAlfilRand=xAlfilRand-2;
			yAlfilRand=yAlfilRand-1;
			gotoxy(xAlfilRand,yAlfilRand);
			printf("A");
		} while (xAlfilRand>3 && yAlfilRand>1);
	}
	else if (direccioAlfil==1)//ADALT/DRETA
	{
		do
		{
			Sleep(dormir);
			xAlfilRand=xAlfilRand+2;
			yAlfilRand=yAlfilRand-1;
			gotoxy(xAlfilRand,yAlfilRand);
			printf("A");
		} while (xAlfilRand<amplada-2 && yAlfilRand>1);
	}
	else if (direccioAlfil==2)//ABAIX ESQUERRA
	{
		do
		{
			Sleep(dormir);
			xAlfilRand=xAlfilRand-2;
			yAlfilRand=yAlfilRand+1;
			gotoxy(xAlfilRand,yAlfilRand);
			printf("A");
		} while (xAlfilRand>3 && yAlfilRand<alcada-3);
	}
	else //ABAIX DRETA
	{
		do
		{
			Sleep(dormir);
			xAlfilRand=xAlfilRand+2;
			yAlfilRand=yAlfilRand+1;
			gotoxy(xAlfilRand,yAlfilRand);
			printf("A");
		} while (xAlfilRand<amplada-2 && yAlfilRand<alcada-3);
	}

	

	do
	{
		xCaballRand=rand() % ((amplada-2)-3+1)+3;
	} while (xCaballRand%2==0);
	
	do
	{
		yCaballRand=rand() % ((alcada-2)-1+1)+1;
	} while (yCaballRand%2==0);
	
	gotoxy(xCaballRand,yCaballRand);
	setColor(GREEN);
	printf("C");
	
	direccioCaball=rand()%8;

	direccioCaball=1;

	if (direccioCaball==0) //ESQUERRA ADALT
	{
		while ((xCaballRand-4)>=3 && (yCaballRand-1)>=1)
		{
			Sleep(dormir);
			xCaballRand=xCaballRand-2;
			setColor(WHITE);
			gotoxy(xCaballRand,yCaballRand);
			printf("c");

			Sleep(100);
			xCaballRand=xCaballRand-2;
			gotoxy(xCaballRand,yCaballRand);
			printf("c");

			Sleep(100);
			yCaballRand=yCaballRand-1;
			setColor(GREEN);
			gotoxy(xCaballRand,yCaballRand);
			printf("C");
		}
	}
	else if (direccioCaball==1) //ESQUERRA ABAIX
	{
		while ((xCaballRand-4)>=3 && (yCaballRand+1)<=(alcada-3));
		{
			Sleep(dormir);
			xCaballRand=xCaballRand-2;
			setColor(WHITE);
			gotoxy(xCaballRand,yCaballRand);
			printf("c");

			Sleep(100);
			xCaballRand=xCaballRand-2;
			gotoxy(xCaballRand,yCaballRand);
			printf("c");

			Sleep(100);
			yCaballRand=yCaballRand-1;
			setColor(GREEN);
			gotoxy(xCaballRand,yCaballRand);
			printf("C");
		}
	}


	setColor(WHITE);
	gotoxy(amplada-1,alcada-1);
	acabament();
	return 0;	
}

