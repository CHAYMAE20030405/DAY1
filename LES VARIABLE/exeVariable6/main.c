#include <stdio.h>
#include <stdlib.h>

int main()
{
    float a,b;
    float s;
    float so;
    float m;
    float d;
    printf("enter la valeur de a :");
    scanf("%f",&a);
    printf("enter la valeur de b :");
    scanf("%f",&b);
    s = a + b ;
    printf("la somme est %f\n",s);
    so = a - b ;
    printf("soustraction est %f\n",so);
    m = a * b ;
    printf("la multiplication est %f\n",m);
    d = a / b;
    printf("division est %f\n",d);

    return 0;
}
