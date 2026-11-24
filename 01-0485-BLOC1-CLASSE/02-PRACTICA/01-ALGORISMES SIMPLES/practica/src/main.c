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
	
	int x,y,x2,y2;
	
	for (int i = 0; i < 2; i++)
	{
		for ( x = 5; x < 25; x++)
		{
			gotoxy(x,3);
			printf("X");
			Sleep(50);
		}

		for ( x = 5; x <= 25; x++)
		{
			gotoxy(x,13);
			printf("X");
			Sleep(50);
		}

		for ( y = 3; y < 13; y++)
		{
			gotoxy(5,y);
			printf("X");
			Sleep(50);
		}

		for ( y = 3; y < 13; y++)
		{
			gotoxy(25,y);
			printf("X");
			Sleep(50);
		}
	}

		for (int i = 0; i < 2; i++)
	{
		for ( x = 5; x < 25; x++)
		{
			gotoxy(x,20);
			printf("X");
			Sleep(50);
		}

		for ( x = 5; x <= 25; x++)
		{
			gotoxy(x,30);
			printf("X");
			Sleep(50);
		}

		for ( y = 20; y < 30; y++)
		{
			gotoxy(5,y);
			printf("X");
			Sleep(50);
		}

		for ( y = 20; y < 30; y++)
		{
			gotoxy(25,y);
			printf("X");
			Sleep(50);
		}
	}
	
	
	for (int u = 0; u < 2; u++)
	{
		for ( x2 = 26; x2 < 100; x2++)
		{
			gotoxy(x2,10);
			printf("X");
			Sleep(50);
		}
		
		for ( x2 = 26; x2 < 100; x2++)
		{
			gotoxy(x2,23);
			printf("X");
			Sleep(50);
		}
	}

	for (y2 = 10; y2 < 23; y2++)
	{
		gotoxy(99,y2);
		printf("X");
		Sleep(50);
	}
	
	
	
	gotoxy(1,1);
	acabament();
	return 0;
}
