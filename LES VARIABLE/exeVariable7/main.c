#include <stdio.h>
#include <stdlib.h>

int main()
{

    int i,m;
    int n;
    for (i=1;i<4;i++){

        printf("saisir un nombre :");
        scanf("%d",&n);
        n++;
        n+=n;
        m=n/i;
        }
         printf("la moyane est %d",m);
   /* int a,b,c,M;
    printf("enter le nombre de a :");
    scanf("%d",&a);
    printf("enter le nombre de b :");
    scanf("%d",&b);
    printf("enter le nombre de c :");
    scanf("%d",&c);
    M = (a+b+c)/3;
        printf("le  moyanne de troix nombre est %d :",M);*/
    return 0;
}
