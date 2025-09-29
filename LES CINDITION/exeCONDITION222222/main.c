#include <stdio.h>
#include <stdlib.h>

int main()
{
     char C;
    printf("entrer le caractere :");
    scanf("%c",&C);
    switch(C){
 case 'a' :
 case 'e' :
 case 'i':
 case 'u':
 case 'o':
 case 'y':
     printf("le caractere est un voyalle %c",C);
     break;
 default :
    printf("le caractere n'est pas un voyalle ",C);

    }
    return 0;
}
