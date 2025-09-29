#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    const Pi=3.14;
    float V,r;
    printf("entrer la valeur de rayon :");
    scanf("%f",&r);
    V=(4/3)*Pi*pow(r,3);
    printf("lae volume d'une sphere est %f",V);
    return 0;
}
