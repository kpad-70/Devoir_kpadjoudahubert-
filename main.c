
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
printf("2-afficher les statistiques\n");
printf("3-trier et afficher les notes \n");
printf ("4-afficher le tableau des élèves\n");
printf("quitter\n");
printf("choix : ");
scanf("%d",& choix);
switch(choix){
case 1:
if(remplit_note(note, TAILLE))saisi=1;
printf("saisi ok!\n");
   } else {printf("erreur saisie!\n); break ;
case2:
if(saisi!) printf ("fais 1 d'abord \n");
printf("tableau: ");affiche_tab(note, TAILLE);
printf("somme=%d min=%d max=%d\n", somme(note, TAILLE),min(note, TAILLE),max( note, TAILLE);
printf("moyenne=%2.f mediane=%2.f Réussite>=10=%u\n", moyenne(note, TAILLE),mediane(note, TAILLE), reussite( note, TAILLE 10));break;
case 3:
if(! saisi ){printf ("fais 1 d'abord\n");
trie(note, TAILLE)
printf ("trie:"); affiche_tab(note , TAILLE); break ;
case4:printf("matrice%dx%d:\n",NB_ETUDIANTS,NB_MATIERES);
affiche_matrice(NB_ETUDIANTS,MATRICE);
break;
case0:
printf("au revoir!\n");
default
printf("choix invalide !");
break ;
case0:
default:
printf("choix invalide!");
} while(choix !=0);
return 0;
}