#include <stdio.h>
#inude "saisie.c"
int lit_entier(int min,int max,int*résultat)
int x;
if(scanf("%d",&x)!=1) return 0 ;if(x<min||x>max) return 0 ;résultat=x;
int remplit_note(int*tab, unsigned taille){
for(unsigned i=0;i<taille;i++) {printf("note%u(0-20)",i+1);
if(!lit_entier(0-20,&tab[i])) return 0;
  }
return 1;
}