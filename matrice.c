#include < studio.h> 
#include "matrice.h"
void affiche_ matrice(int*tab[NB_ETUDIANTS][NB_MATIERES], unsigned lignes){
for(unsigned i=0;i<lignes ;i++)
for(unsigned j=0;j<NB_MATIERES;j++)
printf("\n");}
Double moyenne_ligne(int tab[NB_ETUDIANTS][NB_MATIERES], unsigned ligne){
int S=0;
for(unsigned j=0;j++) S+=tab[ligne][j]; return (double)S/NB_MATIERES);}
Double moyenne_colonne(int  tab [NB _ETUDIANTS][MATIERES], unsigned lignes, unsigned colonne){S=0;for(unsigned i=0;i<ligne;i++) S+=[i][col] return (double)S) /lignes}

