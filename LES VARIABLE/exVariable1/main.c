#include <stdio.h>
#include <stdlib.h>

int main()
{
    char nom[20];
    char prenom[20];
    int age;
    char sexe[20];
    char email[50];
    printf("entrer votre nom :");
    scanf("%s",&nom);
    printf("entrer votre prenom :");
    scanf("%s",&prenom);
    printf("entrer votre age :");
    scanf("%d",&age);
    printf("entrer votre email :");
    scanf("%s",&email);
    printf("entrer votre sexe :");
    scanf("%s",&sexe);
    printf("Votre information est :\n");
    printf("le nom est %s \n",nom);
     printf("le prenom est %s \n",prenom);
     printf("le age est %d \n",age);
     printf("le sexe est %s \n",sexe);
     printf("le email est %s \n",email);

    return 0;
}
