#include <studio.h>
#include "stats.h"
double moyenne (int*tab, unsigned taille ) {
int s=0;
for (unsigned i=0;i<taille;i++) s+=tab[i];
return (double)s/taille ;
}
unsigned reussite (int*tab, unsigned taille,int seuil) {
unsigned c=0;
for (unsigned i=0;i<taille ;i++) if(tab[i]>=seuil) c++;
return c;
}
void trie (int*tab, unsigned taille){ 
for(unsigned i=0;i<taille-1 ;i++)
for(unsigned j=0;i<taille-1-i;j++)if(tab[j]>tab[j+1]) {
int t=tab[j];
tab[j]=tab[j+1];
tab[j+1]=t;
    }
}
double mediane (int*tab; unsigned taille){
trie (tab, taille);
if(taille%2==1)return tab[taille/2]; return tab[taille/2-1]+tab[taille/2];
}