#include <stdio.h>
#include <stdlib.h>

int main()
{

    int n, i;

    printf("Entrez un nombre entier n : ");
    scanf("%d", &n);

    printf("Les %d premiers nombres pairs sont :\n", n);

    for (i = 1; i <= n; i++) {
        printf("%d ", 2 * i);
    }

    return 0;
}
