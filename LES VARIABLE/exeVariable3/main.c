#include <stdio.h>
#include <stdlib.h>

int main()
{
    float yards,km;
    printf("entrer la distante en kilometre :");
    scanf("%f",&km);
    yards = km * 1093.61;
    printf("la distance en yards %.2f est :",yards);

    return 0;
}
