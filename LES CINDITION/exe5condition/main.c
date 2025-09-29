#include <stdio.h>
#include <stdlib.h>

int main()
{
int annee;
long res;
int choix;
printf("entrer l'annee :");
scanf("%d",&annee);
printf("-----menu de conconvertir est :\n");
printf("1.convertire en mois\n");
printf("2.convertire en jours\n");
printf("3.convertire en Heures\n");
printf("4.convertire en minutes\n");
printf("5.convertire en seconde\n");
printf("entrer le chois:");
scanf("%d",&choix);

switch(choix){
case 1:
    res= annee * 12;
    printf("%d aanne = %ld  moins \n",annee,res);
    break;
    case 2:
    res= annee * 365;
    printf("%d aanne = %ld  jours\n",annee,res);
    break;
    case 3:
    res= annee * 365*24;
    printf("%d aanne = %ld  Heure\n",annee,res);
    break;
    case 4:
    res= annee * 365*24*60;
    printf("%d aanne = %ld  mminute\n",annee,res);
    break;
    case 5:
    res= annee * 365*24*60*60;
    printf("%d aanne = %ld  seconde\n",annee,res);
    break;
    default :
    printf(" choix incorecte \n");


}

    return 0;
}
