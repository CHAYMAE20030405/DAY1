#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,i,somme=0;
    printf("saisir la valeur de n :");
    scanf("%d",&n);
    for(i=1;i<= n;i++){
        somme += i;
    }
    printf("la somme des premier %d est %d",n,somme);
    return 0;
}
