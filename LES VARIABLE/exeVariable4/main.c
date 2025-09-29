#include <stdio.h>
#include <stdlib.h>

int main()
{
    float ms,kmh;
    printf("entrer la vitesse en kilometre par heure :");
    scanf("%f",&kmh);
    ms = kmh * 0.27778;
    printf("la vitesse en metre par seconde  est %f",ms);
    return 0;
}
