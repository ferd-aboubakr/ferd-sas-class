#include <stdio.h>

int  main()
{
    int n = 0, i =0;
    printf("entrez un entier : ");
    scanf("%d",&n);
    while(n > 0)
    {
        i = i * 10 + n % 10;
        n = n / 10 ;
    }
    printf("le nombre inverse est : %d", i);
    return 0 ;
}