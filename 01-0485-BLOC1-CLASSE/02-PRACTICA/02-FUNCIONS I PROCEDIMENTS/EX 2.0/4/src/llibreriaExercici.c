#include <stdio.h>
#include <stdlib.h>
#include <time.h>  
#include <windows.h>
#include <string.h>
#include <stdbool.h>
#include "rlutil.h"
#include "llibreriaPropia.h"
#include "llibreriaExercici.h"

void taulaMultiplicar(int taula, int x, int y)
{
    
    gotoxy(x,y);
    printf("Taula del %d\n",taula);

    for (int p = 0; p <=10; p++)
    {
        y++;
        gotoxy(x,y);
        printf("%2d X %2d = %3d\n",taula,p,taula*p);
    }
}