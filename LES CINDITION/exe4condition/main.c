#include <stdio.h>
#include <stdlib.h>
#include <math.h>


int main()

{
  float a,b,c, delta,x1,x2,x3;
  printf("entrer la valeur de a :");
  scanf("%f",&a);
   printf("entrer la valeur de b :");
  scanf("%f",&b);
   printf("entrer la valeur de c:");
  scanf("%f",&c);

  if(delta>0){
 delta = pow(b,2)-(4*a*c);
  x1=(-b-sqrt(delta)/2*a) ;
  x2=(-b+sqrt(delta)/2*a);
    printf("equation est deux solution %f",x1,x2);
}
else if (delta==0){
        x3=-b/(2*a);
    printf("equation est un seul solution %f",x3);
}
else{
printf("equation est aucun solutin");


}
    return 0;
}
