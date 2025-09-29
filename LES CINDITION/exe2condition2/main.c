#include <stdio.h>
#include <stdlib.h>

int main()
{
    int age,typev,Naccidents;
    float primeB,prime;
     printf("Entrez la prime de base : ");
    scanf("%f", &primeB);

    printf("Entrez l'age du conducteur : ");
    scanf("%d", &age);

    printf("Type de voiture (1: Sportive, 2: Utilitaire, 3: Familiale) : ");
    scanf("%d", &typev);

    printf("Nombre d'accidents dans les 5 dernieres annees : ");
    scanf("%d", &Naccidents);
    if (age<25){
        prime =primeB * 1.5;
    }
    else if (age<=65){
      prime =primeB ;
    }
else {
    prime =primeB * 1.2;
}
switch(typev){
    case 1:
      prime*2;
        break;
    case 2 :
       prime*1.2;
      break;
    case 3:
      prime*1.1;
       break;
    default:
        printf("le type de voiture est invlide");
}
if(Naccidents>1){
    prime*1.3;

}
    printf("la prime final est :%f",prime);

    return 0;
}
