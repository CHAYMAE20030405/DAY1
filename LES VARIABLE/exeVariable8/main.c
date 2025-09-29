#include <stdio.h>
#include <stdlib.h>
#include <math.h>



int main()
{
  int  a,b,c,M;
    printf("enter le nombre de a :");
    scanf("%d",&a);
    printf("enter le nombre de b :");
    scanf("%d",&b);
    printf("enter le nombre de c :");
    scanf("%d",&c);
    M =pow((a * b * c),(1/3));
        printf("le  moyanne de troix nombre est %d ",M);
    return 0;
}
