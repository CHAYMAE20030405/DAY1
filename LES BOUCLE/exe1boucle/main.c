#include <stdio.h>
#include <stdlib.h>

int main()
{
   int a,i;
   printf("saisi la valeur de a :");
   scanf("%d",&a);
   for (i=1;i<=10;i++){
    printf("%d X %d =%d\n",a,i,a*i);

   }
    return 0;
}
