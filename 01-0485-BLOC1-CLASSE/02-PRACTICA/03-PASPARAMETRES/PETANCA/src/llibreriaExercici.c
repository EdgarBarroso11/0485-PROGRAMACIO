#include <stdio.h>
#include <stdlib.h>
#include <time.h>  
#include <windows.h>
#include <string.h>
#include <stdbool.h>
#include "rlutil.h"
#include "llibreriaPropia.h"
#include "llibreriaExercici.h"
#include "llibreriaExercici.h"
#include "llibreriaExercici.h"

void forColors()
{
    for (int i = 1; i <=15 ; i++)
    {
        if (i!=2)
        {
            setColor(i);
            printf("%d ",i);
        }
    }
    
}

int colorJugador(int numJugador,int colorJug2)
{
    int colorJug;
    do
    {
        printf("\nIntrodueix el color del jugador %d:",(numJugador));
        colorJug=demanarNumIntEntre2Valors(1,15);

        if (colorJug==colorJug2)
        {
            setColor(RED);
            printf("El color seleccionat ja s'ha escollit.");
            setColor(WHITE);
        }
        else
        {
            if (colorJug==2)
            {
                setColor(RED);
                printf("El color seleccionat no es valid.");
                setColor(WHITE);
            }
            else
            {
                setColor(colorJug);
                colorSeleccionat(colorJug);
                setColor(WHITE);
            }
        }
    } while (colorJug==2||colorJug==colorJug2);
    
    return colorJug;
}

void colorSeleccionat(int colorJug)
{
    switch (colorJug)
    {
    case 1: printf("El color seleccionat es el Blau"); break;
    case 3: printf("El color seleccionat es el Cian"); break;
    case 4: printf("El color seleccionat es el Vermell"); break;
    case 5: printf("El color seleccionat es el Magenta"); break;
    case 6: printf("El color seleccionat es el Marró"); break;
    case 7: printf("El color seleccionat es el Gris clar"); break;
    case 8: printf("El color seleccionat es el Gris fosc"); break;
    case 9: printf("El color seleccionat es el Blau clar"); break;
    case 10: printf("El color seleccionat es el Verd clar"); break;
    case 11: printf("El color seleccionat es el Cian clar"); break;
    case 12: printf("El color seleccionat es el Vermell clar"); break;
    case 13: printf("El color seleccionat es el Magenta clar"); break;
    case 14: printf("El color seleccionat es el Groc"); break;
    case 15: printf("El color seleccionat es el Blanc"); break;
    }
}

int rondesGuanyades()
{
    int rondesPerGuanyar;
    printf("\n\nConfiguracio del joc:\n");
    do
    {
        printf("Introdueix el maxim de rondes per guanyar el joc: ");
        scanf("%d",&rondesPerGuanyar);
    } while (rondesGuanyades<1);
    return rondesPerGuanyar;
}

int posicioBoligBolaAleatoria(int amplada)
{
    int posicioBolig;

    posicioBolig=(rand() %amplada) +1;
    
    return posicioBolig;
}

void rondes(int posicioBolig,int amplada,int *tir1jugador1,int *tir2jugador1,int *tir1jugador2,int *tir2jugador2,bool *tir1jugador1bool,bool *tir2jugador1bool,bool *tir1jugador2bool,bool *tir2jugador2bool)
{
        (*tir1jugador1)=posicioBoligBolaAleatoria(amplada);  
        if ((*tir1jugador1)!=posicioBolig)
        {
            do
            {
                (*tir1jugador2)=posicioBoligBolaAleatoria(amplada);
            } while ((*tir1jugador1)==(*tir1jugador2));

            if ((*tir1jugador2)!=posicioBolig)
            {
                do
                {
                    (*tir2jugador1)=posicioBoligBolaAleatoria(amplada);
                } while ((*tir2jugador1)==(*tir1jugador2)|| (*tir2jugador1)==(*tir1jugador1));       
                
                if ((*tir2jugador1)!=posicioBolig)
                {
                    do
                    {
                        (*tir2jugador2)=posicioBoligBolaAleatoria(amplada);
                    } while ((*tir2jugador2)==(*tir1jugador1)|| (*tir2jugador2)==(*tir1jugador2)|| (*tir2jugador2)==(*tir2jugador1));

                    if ((*tir2jugador2)==posicioBolig)
                    {
                        (*tir2jugador2bool)=false;
                    }
                    
                }
                else
                {
                    (*tir2jugador1bool)=false;
                }
                
            }
            else
            {
                (*tir1jugador2bool)=false;
            }
            
        }
        else
        {
            (*tir1jugador1bool)=false;
        }   
}

void puntuacio(int *punts1, int *punts2, int posicioBolig, int tir1jug1,int tir1jug2,int tir2jug1,int tir2jug2)
{
    int punt1jug1,punt1jug2,punt2jug1,punt2jug2,puntTotal1,puntTotal2;

    if (tir1jug1==posicioBolig||tir2jug1==posicioBolig)
    {
        (*punts2)++;
    }
    else if (tir1jug2==posicioBolig||tir2jug2==posicioBolig)
    {
        (*punts1)++;
    }
    else
    {
        punt1jug1=abs(tir1jug1-posicioBolig);
        punt1jug2=abs(tir1jug2-posicioBolig);
        punt2jug1=abs(tir2jug1-posicioBolig);
        punt2jug2=abs(tir2jug2-posicioBolig);

        puntTotal1=punt1jug1+punt2jug1;  //! canviar
        puntTotal2=punt1jug2+punt2jug2;

        if (puntTotal1>puntTotal2)
        {
            (*punts2)++;
        }
        else if (puntTotal1<puntTotal2)
        {
            (*punts1)++;
        }  
    }

    
    
}

void pintarRonda(int bolig, int tir1jug1, int tir1jug2, int tir2jug1, int tir2jug2,int numRonda,bool tir1jug1bool,bool tir1jug2bool,bool tir2jug1bool, bool tir2jug2bool,int y,int colorJug1, int colorJug2,int punts1, int punts2,int punts1var)
{

    printf("Ronda: [%02d]",numRonda);

    //!pintaBola(x,y,color,forma)
    gotoxy(bolig,y);
    setColor(2);
    printf("B");
    Sleep(1000);

    gotoxy(tir1jug1,y);
    setColor(colorJug1);
    if (tir1jug1bool==false)
    {
        printf("X");
        Sleep(1000);
    }
    else
    {
        printf("1");
        Sleep(1000);

        gotoxy(tir1jug2,y);
        setColor(colorJug2);
        if (tir1jug2bool==false)
        {
            printf("X");
            Sleep(1000);
        }
        else  
        {
            printf("2");
            Sleep(1000);

            gotoxy(tir2jug1,y);
            setColor(colorJug1);
            if (tir2jug1bool==false)
            {
                printf("X");
                Sleep(1000);
            }
            else
            {
                printf("1");
                Sleep(1000);

                gotoxy(tir2jug2,y);
                setColor(colorJug2);
                if (tir2jug2bool==false)
                {
                    printf("X");
                    Sleep(1000);
                }
                else
                {
                    printf("2");
                    Sleep(1000);
                }
            }            
        }
    }
    setColor(WHITE);

    gotoxy(1,y+1);
    printf("Ronda: [%02d]   ",numRonda); 

    if (punts1var==punts1)
    {
        printf("Punts J1: %d    ",punts1);
        setColor(colorJug2);
        printf("Punts J2: %d\n",punts2);
        setColor(WHITE);
    }
    else
    {
        setColor(colorJug1);
        printf("Punts J1: %d    ",punts1);
        setColor(WHITE);
        printf("Punts J2: %d\n",punts2);
    }
    


}


