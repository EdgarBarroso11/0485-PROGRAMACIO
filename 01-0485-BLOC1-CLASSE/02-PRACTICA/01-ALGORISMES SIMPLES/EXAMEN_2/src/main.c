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
	
	int alcada,amplada,alcadaRectangle,alcadaMeitat,alcada2tersos,ampladaRectangle,ampladaMeitat,amplada2tersos,xy,y,x,yx,bomberNord,bomberSud,bomberEst,bomberOest,focX,focY,posicioNX,posicioNY,posicioN,posicioSX,posicioSY,posicioS,posicioEX,posicioEY,posicioE,posicioOX,posicioOY,posicioO,posicioGuanyadora,posicioGuanyadora2;

	tamanyPantalla(&amplada,&alcada);

	alcadaMeitat=alcada/2;
	alcada2tersos=alcada - (alcada/3);

	ampladaMeitat=amplada/2;
	amplada2tersos=amplada - (amplada/3);

	do
	{
		printf("Introdueix l'alcada entre [%d...%d]:",alcadaMeitat,alcada2tersos);
		scanf("%d",&alcadaRectangle);
		while (getchar() != '\n');
	} while (alcadaRectangle<alcadaMeitat || alcadaRectangle>alcada2tersos);

	do
	{
		printf("Introdueix l'amplada entre [%d...%d]:",ampladaMeitat,amplada2tersos);
		scanf("%d",&ampladaRectangle);
		while (getchar() != '\n');
	} while (ampladaRectangle<ampladaMeitat || ampladaRectangle>amplada2tersos);

	printf("Pren una tecla per finalitzar");
	getchar();

	cls();

	for (int i = 0; i < 2; i++)
	{

		if (i==1)
		{
			xy=ampladaRectangle;
		}
		else
		{
			xy=1;
		}

		for ( y = 1; y <=alcadaRectangle; y++)
		{
			gotoxy(xy,y);
			printf("*");
		}
	}

	for (int u = 0; u < 2; u++)
	{
		if (u==1)
		{
			yx=alcadaRectangle;
		}
		else
		{
			yx=1;
		}

		for ( x = 1; x <=ampladaRectangle; x++)
		{
			gotoxy(x,yx);
			printf("*");
		}
	}
	
	
	//BOMBERS

	bomberNord=rand() % ((ampladaRectangle-1)-2+1)+2;
	setColor(LIGHTBLUE);
	gotoxy(bomberNord,1);
	printf("N");

	bomberSud=rand() % ((ampladaRectangle-1)-2+1)+2;
	setColor(LIGHTMAGENTA);
	gotoxy(bomberSud,alcadaRectangle);
	printf("S");

	bomberEst=rand() % ((alcadaRectangle-1)-2+1)+2;
	setColor(LIGHTGREEN);
	gotoxy(ampladaRectangle,bomberEst);
	printf("E");

	bomberOest=rand() % ((alcadaRectangle-1)-2+1)+2;
	setColor(LIGHTRED);
	gotoxy(1,bomberOest);
	printf("O");

	//FOC

	focX=rand()% ((ampladaRectangle-1)-2+1)+2;
	focY=rand()% ((alcadaRectangle-1)-2+1)+2;

	gotoxy(focX,focY);
	setColor(RED);
	printf("F");

	Sleep(2000);

	if (focX>bomberNord)
	{
		posicioNX=focX-bomberNord;
	}
	else
	{
		posicioNX=bomberNord-focX;
	}
	posicioNY=focY-1;
	posicioN=posicioNX+posicioNY;
	// printf("%d",posicioNX+posicioNY);


	if (focX>bomberSud)
	{
		posicioSX=focX-bomberSud;
	}
	else
	{
		posicioSX=bomberSud-focX;
	}
	posicioSY=alcadaRectangle-focY;
	posicioS=posicioSX+posicioSY;
	// printf("%d",posicioSX+posicioSY);



	gotoxy(1,alcadaRectangle+2);
	setColor(WHITE);

	if (focY>bomberOest)
	{
		posicioOY=focY-bomberOest;
	}
	else
	{
		posicioOY=bomberOest-focY;
	}
	posicioOX=focX-1;
	posicioO=posicioOX+posicioOY;
	// printf("%d",posicioOX+posicioOY);
	

	if (focY>bomberEst)
	{
		posicioEY=focY-bomberEst;
	}
	else
	{
		posicioEY=bomberEst-focY;
	}
	posicioEX=ampladaRectangle-focX;
	posicioE=posicioEX+posicioEY;
	// printf("%d",posicioEX+posicioEY);

	if (posicioN<=posicioE)
	{
		posicioGuanyadora=posicioN;
	}
	else
	{
		posicioGuanyadora=posicioE;
	}

	if (posicioS<=posicioO)
	{
		posicioGuanyadora2=posicioS;
	}
	else
	{
		posicioGuanyadora2=posicioO;
	}

	if (posicioGuanyadora<=posicioGuanyadora2)
	{
		if (posicioGuanyadora==posicioN)
		{
			printf("El bomber mes proper es el del NORD");

			setColor(LIGHTBLUE);
			for (int ny = 1; ny <= focY ; ny++)
			{
				Sleep(200);
				gotoxy(bomberNord,ny);
				printf("N");
			}
			
			if (bomberNord<=focX)
			{
				for (int nx = bomberNord; nx <= focX; nx++)
				{
					Sleep(200);
					gotoxy(nx,focY);
					printf("N");
				}
			}
			else
			{
				for (int nx = bomberNord; nx >= focX; nx--)
				{
					Sleep(200);
					gotoxy(nx,focY);
					printf("N");
				}
			}
			
			
		}
		else
		{
			printf("El bomber mes proper es el del EST");
			setColor(LIGHTGREEN);

			for (int ex = ampladaRectangle; ex >= focX ; ex--)
			{
				Sleep(200);
				gotoxy(ex,bomberEst);
				printf("E");
			}
			
			if (bomberEst<=focY)
			{
				for (int ey = bomberEst; ey <= focY; ey++)
				{
					Sleep(200);
					gotoxy(focX,ey);
					printf("E");
				}
			}
			else
			{
				for (int ey = bomberEst; ey >= focY; ey--)
				{
					Sleep(200);
					gotoxy(focX,ey);
					printf("E");
				}
			}
			
		}
	}
	else
	{
		if (posicioGuanyadora2==posicioS)
		{
			printf("El bomber mes proper es el del SUD");

			setColor(LIGHTMAGENTA);
			for (int sy = alcadaRectangle; sy >= focY ; sy--)
			{
				Sleep(200);
				gotoxy(bomberSud,sy);
				printf("S");
			}
			
			if (bomberSud<=focX)
			{
				for (int sx = bomberSud; sx <= focX; sx++)
				{
					Sleep(200);
					gotoxy(sx,focY);
					printf("S");
				}
			}
			else
			{
				for (int sx = bomberSud; sx >= focX; sx--)
				{
					Sleep(200);
					gotoxy(sx,focY);
					printf("S");
				}
			}
		}
		else
		{
			printf("El bomber mes proper es el del OEST");

			setColor(LIGHTRED);

			for (int ox = 1; ox <= focX ; ox++)
			{
				Sleep(200);
				gotoxy(ox,bomberOest);
				printf("O");
			}
			
			if (bomberOest<=focY)
			{
				for (int oy = bomberOest; oy <= focY; oy++)
				{
					Sleep(200);
					gotoxy(focX,oy);
					printf("O");
				}
			}
			else
			{
				for (int oy = bomberOest; oy >= focY; oy--)
				{
					Sleep(200);
					gotoxy(focX,oy);
					printf("O");
				}
			}
		}
	}
	gotoxy(1,alcadaRectangle+4);
	setColor(WHITE);
	printf("FOC EXTINGIT\n");
	acabament();
	return 0;
}
