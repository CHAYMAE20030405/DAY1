#include <stdio.h>
#include <stdlib.h>

int main()
{
    float C,K;
    printf("entrer  la température en celsies :");
    scanf("%f",&C);
    K = C + 273.15;
     printf("la temprature en kelvin est %f",K);
    return 0;
}
