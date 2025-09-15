#include <stdio.h>

long long factorielle(int n)
{
    long long res = 1;
    if(n == 0)
    return 1;
    else 
    {
    while(n > 0)
    {
        res *= n;
        n--;
    }
    }
    return(res);
}

int main()
{
    int n;
    printf("entrez un entier positif : ");
    scanf("%d", &n);
    printf("la factorielle de %d est : %d! = %llu",n,n,factorielle(n));
    return 0;
}