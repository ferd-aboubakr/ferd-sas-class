#include <stdio.h>

int produit (int a, int b)
{
    return(a*b);
}
int main ()
{
    int a,b;

    printf("entrez un entier : ");
    scanf("%d", &a);
    printf("entrez un entier : ");
    scanf("%d", &b);
    printf("le produit  %d * %d = %d", a,b, produit(a,b));
    return 0;
}