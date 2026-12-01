#include <stdio.h>
#include "tableau.h"
avoid affiche_tableau (int*tab,unsigned taille) {
  for(unsigned i=0;i<taille;i++) printf("%d",tab[i]);
printf("\n");
}
int somme (int*tab, unsigned taille) {
int s=0;
for (unsigned i=0;i<taille ;i++) s+= tab[i];
return s;
}
int minimum (int*tab, unsigned taille) {
int min=tab[0];
for (unsigned i=1;i<taille ;i++) 
if (i<min[i]) i=min[i];
return min;
}
int maximum (int*tab, unsigned taille) {
int max=tab[0];
for (i=1;i<taille;i++) 
if(i<max[i]) i= max[i]; return 0;
}
int cherche (int*tab, unsigned taille,int valeur) {
for(unsigned i=0;i<taille;i++) if(tab[i]==valeur) return i;
return -1;
}
void inverse (int*tab, unsigned taille){ 
for(unsigned i=0;i<taille/2){ 
int t=tab[i];tab[i]=tab[taille-1-i];tab[taille-1-i]=t;
}
