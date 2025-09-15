#include <stdio.h>

int main ()
{
    int i = 0;
    int j = 1;
    int somme = 0;
    printf("entrez un nombre :");
    scanf("%d", &i);
    while(j <= 10)
    {
        printf("%d x %d = %d\n", i,j, i*j);
        somme += i*j;
        j++;
    }
    printf("la somme totale = %d", somme);
    return 0 ;
}