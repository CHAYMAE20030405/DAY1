#include <stdio.h>
#include <stdlib.h>

int main()
{
    int revenu,score,duree;
    printf("saisir le revenu :");
    scanf("%d",&revenu);
    printf("saisir le score :");
    scanf("%d",&score);
    printf("saisir le duree :");
    scanf("%d",&duree);
    if(revenu>=30000 && score>=700 && duree>=10){
        printf("eligible");
    }
    else if(revenu>=30000 && score>=655 && duree<=15){
    printf("eligible avec condition");
    }
    else if(revenu<30000 || score<650 || duree > 15){
    printf("non eligible");
    }
    else{
    printf("aucun chause");


}
    return 0;
}
