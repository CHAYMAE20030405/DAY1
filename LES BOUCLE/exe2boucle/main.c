#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,i,res;
    printf("saisir la valeur de n :");
    scanf("%d",&n);
    for(i=1 ;i<=n;i++){
        res*=i;
    }
    printf("le factorial est %d",res);
    return 0;
}
