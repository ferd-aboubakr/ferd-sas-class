#include <stdio.h>

int main()
{
    int moyenne = 0 ;
    int i,j = 0;
    while (1)
    {
        printf("entrez un nombre positif :");
        scanf("%d", &i);
        if( i == 0)
        break;
        else 
        moyenne += i;
        j++;
    }
    moyenne = moyenne / j;
 printf("la moyenne des nombres entres est : %d", moyenne);


    return 0;
}