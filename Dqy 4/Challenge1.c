#include <stdio.h>

int main ()
{
    int n=0,i=10;

    printf("entrez un numero : ");
    scanf("%d", &n);
    while(i >= 1)
    {
    printf("%d x %d = %d\n", n,i,(n*i));
    i--;
    }

    return 0;
}