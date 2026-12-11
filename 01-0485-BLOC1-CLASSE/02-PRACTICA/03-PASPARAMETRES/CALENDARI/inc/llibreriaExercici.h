#ifndef D8E5564E_A998_46E6_9A70_0B73488F1AF3
#define D8E5564E_A998_46E6_9A70_0B73488F1AF3
//incloure les llibreries que es necessiten
#include <stdbool.h>

void titolCalendari();

void separadorFuncions();

void premUnaTeclaPerContinuar();

int demanaMes(int);

int demanaAny();

void natejarPantalla();

void MesNumAMeslletra(int);

void printMesDiesAny(int,int,int,int);

bool anyBisiesto(int);

void diaIniciAny(int , int *,int *,int *);

int numeroDeDiesPerMes(int, bool);

int printDiesCalendari(int,int, int,int *, int *, int *);

void saltDeCalendari(int *,int *,int *,int *,int *);

#endif /* D8E5564E_A998_46E6_9A70_0B73488F1AF3 */
