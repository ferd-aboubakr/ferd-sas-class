#include <stdio.h>

int main ()
{
    int n ,somme = 0;
    printf("entrez le nombre desire : ");
    scanf("%d", &n);
    somme = n * (n+1)/2;
    printf("la somme des %d premiers nombrs premiers est : %d", n,somme);

    return 0;
}