#include <stdio.h>
#include <stdlib.h>

int main()
{
  int n;
  printf("saisir la valeur de n:");
  scanf("%d",&n);
  int T[n];
  for (int i=0;i<n;i++){
    printf("saisir les element de tableaux %d :",i+1);
    scanf("%d",&T[i]);
  }
  for(int i=0;i<n;i++){
    printf("%d",T[i]);
  }


    return 0;
}
