#ifndef D8E5564E_A998_46E6_9A70_0B73488F1AF3
#define D8E5564E_A998_46E6_9A70_0B73488F1AF3
//incloure les llibreries que es necessiten
#include <stdbool.h>

void forColors();

int colorJugador(int, int, int);

void colorSeleccionat(int);

int rondesGuanyades();

int posicioBoligBolaAleatoria(int);


void rondes(int ,int, int *,int *,int *,int *, bool *,bool *,bool *,bool *);

void puntuacio(int *, int *, int , int ,int ,int ,int );

void pintarRonda(int,int,int,int,int,int,bool,bool,bool,bool,int,int,int,int,int,int);


#endif /* D8E5564E_A998_46E6_9A70_0B73488F1AF3 */
