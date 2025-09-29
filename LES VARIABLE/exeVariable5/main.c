#include <stdio.h>
#include <stdlib.h>

int main()
{
    int C;
    printf("entrer le temperature en celsius :");
    scanf("%d",&C);
    if(C<0){
        printf("leta de l'eau est solide");
   }
   else if(0<=C && C<100){
        printf("liquide");
    }
    else{
        printf("Gazz");

    }
    return 0;
}
