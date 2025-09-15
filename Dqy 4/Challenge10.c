#include <stdio.h>
#include<stdlib.h>

int main ()
{
    srand(1);
    int n,i= 0;
    printf("entrez la longeur desiree : ");
    scanf("%d", &n);
    char tab[]= "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789";
while(i <= n)
{
    printf("%c",tab[rand() % (sizeof(tab) - 1)]);
    i++;
}

    return 0;
}