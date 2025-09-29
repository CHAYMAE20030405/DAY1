#include <stdio.h>
#include <stdlib.h>

int main()
{
  int a,i,n,p;
  printf("saisir le nombre de a:");
  scanf("%d",&a);
  printf("saisir le nombre de n:");
  scanf("%d",&n);
  for(i=0;i<=n;i++){
    p = pow(a,i);
  }
   printf("la puissance est %d ",p);

    return 0;
}
