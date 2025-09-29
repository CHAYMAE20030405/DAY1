#include <stdio.h>
#include <stdlib.h>

int main()
{
   int a,b,n;
   printf("entrer la valeur de premier nombre :");
   scanf("%d",&a);
   printf("entrer la valeur de dexieme  nombre :");
   scanf("%d",&b);
   if (a==b){
     n=(a+b)*3;
    printf("la somme de deux nombre est %d  ",n);
   }
   else
    printf("la somme de deux nombre est %d  ",a+b);
    return 0;
}
