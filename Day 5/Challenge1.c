#include <stdio.h>

int somme (int a, int b)
{
    return(a+b);
}
int main ()
{
    int a,b;

    printf("entrez un entier : ");
    scanf("%d", &a);
    printf("entrez un entier : ");
    scanf("%d", &b);
    printf("la somme  %d + %d = %d", a,b, somme(a,b));
    return 0;
}