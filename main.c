#include <studio.h>
#include "tableau.h"
#include "stats.h"
#include "saisie.h"
#include "matrice.h"
#define TAILLE 10 
int main(){
int note[TAILLE];
int matrice[NB_ETUDIANTS][NB_MATIERES]={
{12,15,10}
{8,14,11}
{16,9,3}1
{10,10,10}
};
int saisi=0;
int choix;
do{
printf("\n-----MENU-----\n");
printf("1-saisir les notes de la classe (%d notes)\n", TAILLE);
printf("2-afficher les notes des élèves\n);
printf("3-trier et afficher les notes \n");
printf ("afficher le tableau des élèves\n");

