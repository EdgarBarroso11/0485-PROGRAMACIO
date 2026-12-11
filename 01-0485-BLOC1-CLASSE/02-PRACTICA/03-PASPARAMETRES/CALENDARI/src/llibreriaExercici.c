#include <stdio.h>
#include <stdlib.h>
#include <time.h>  
#include <windows.h>
#include <string.h>
#include <stdbool.h>
#include "rlutil.h"
#include "llibreriaPropia.h"
#include "llibreriaExercici.h"

void separadorFuncions()
{
    printf("\n\n");
}

void natejarPantalla()
{
    printf("Prem una tecla per continuar.");
    getchar();
    cls();
}

void premUnaTeclaPerContinuar()
{
    getchar();
}

void titolCalendari()
{
    setColor(CYAN);
    printf("GENERACIO CALENDARI");
    setColor(WHITE);
}

int demanaMes(int mesInici)
{
    int num;
    num= demanarNumIntEntre2Valors(mesInici,12);
    return num;
}

int demanaAny()
{
    int num;
    printf("Introdueix l'any. ");
    num= demanarNumIntEntre2Valors(2025,2100);
    return num;
}

void MesNumAMeslletra(int mes)
{
    switch (mes)
    {
    case 1:
        printf("GENER  ");
        break;
    case 2:
        printf("FEBRER  ");
        break;
    case 3:
        printf("MARC  ");
        break;
    case 4:
        printf("ABRIL  ");
        break;
    case 5:
        printf("MAIG  ");
        break;
    case 6:
        printf("JUNY  ");
        break;
    case 7:
        printf("JULIOL  ");
        break;
    case 8:
        printf("AGOST  ");
        break;
    case 9:
        printf("SETEMBRE  ");
        break;
    case 10:
        printf("OCTUBRE  ");
        break;
    case 11:
        printf("NOVEMBRE  ");
        break;
    case 12:
        printf("DECEMBRE  ");
        break;
    }
}

bool anyBisiesto (int any)
{
    bool anyBi;
    if (any%4==0&&(any%100!=0))
    {
        anyBi==true;
    }
    else
    {
        anyBi==false;
    }
    return anyBi;
}

void diaIniciAny(int any, int *x2, int *diaSetmana, int *anysuport)
{
    (*anysuport)=any-2024;

    (*diaSetmana)=any%7;
 
    switch (*diaSetmana)
    {
    case 1:
        (*diaSetmana)=3;
        (*x2)=8;
        break;
    case 2:
        (*diaSetmana)=4;
        (*x2)=11;
        break;
    case 3:
        (*diaSetmana)=5;
        (*x2)=14;
        break;
    case 4:
        (*diaSetmana)=6;
        (*x2)=17;
        break;
    case 5:
        (*diaSetmana)=7;
        (*x2)=20;
        break;
    case 6:
        (*diaSetmana)=1;
        (*x2)=2;
        break;
    case 7:
        (*diaSetmana)=2;
        (*x2)=5;
        break;
    }
}

int numeroDeDiesPerMes(int mes, bool anyBi)
{
    int diesPerMes;
    switch (mes)
    {
    case 1: 
    case 3:
    case 5:
    case 7:
    case 8: 
    case 10:
    case 12:
        diesPerMes=31;
        break;
    
    case 4:
    case 6:
    case 9:
    case 11:
        diesPerMes=30;
        break;

    case 2:
        if (anyBi==true)
        {
            diesPerMes=29;
        }
        else
        {
            diesPerMes=28;
        }
        
    }
    return diesPerMes;
}

void printMesDiesAny(int x,int y,int mes,int any)
{
    gotoxy(x,y);
    MesNumAMeslletra(mes);
    printf("%d",any);
    y++;
    gotoxy(x,y);
    printf("Dl Dt Dc Dj Dv Ds Dg");
}

int printDiesCalendari(int anyBi,int any, int DiesPerMes,int *x2, int *y2,int *diaSetmana)
{
    for (int i = 1; i <= DiesPerMes; i++)
    {
        gotoxy((*x2),(*y2));
        printf("%d",i);

        (*diaSetmana)++;
        (*x2)=(*x2)+3;
        if ((*diaSetmana)>=8)
        {
            (*diaSetmana)=1;
            (*x2)=(*x2)-21;
            (*y2)++;
        }   
    }
}

void saltDeCalendari(int *var, int *y2, int *y, int *x, int*x2)
{
    if ((*var)>=3)
    {
        (*y2)=(*y2)+8;
        (*y)=(*y)+8;
        (*x)=2;
        (*x2)=(*x2)-72;
        (*var)=0;
    }
}

