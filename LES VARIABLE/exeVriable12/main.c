#include <stdio.h>

int main() {
   int nombre=1234;
   int n1=nombre%10;
   printf("le premier nombre est %d\n",n1);
   nombre=nombre/10;
    int n2=nombre%10;
   printf("le dexieme nombre est %d\n",n2);
   nombre=nombre/10;
     int n3=nombre%10;
   printf("le troix nombre est %d\n",n3);
   nombre=nombre/10;
     int n4=nombre%10;
   printf("le quatre nombre est %d\n",n4);
   nombre=nombre/10;
    return 0;
}


