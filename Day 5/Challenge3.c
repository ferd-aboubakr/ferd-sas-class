#include <stdio.h>

int maximum (int a ,int b)
{
    return(a>b?a:b);
}

int main ()
{
    int a,b = 0 ;
    printf("entrez un nombre entier : ");
    scanf("%d", &a);
    printf("entrez un deuxieme entier : ");
    scanf("%d", &b);
    printf("le plus grand des deux entier est : %d",maximum(a,b));


    return 0;
}