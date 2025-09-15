#include <stdio.h>

int est_pair(int nombre)
{
    return(nombre % 2 == 0 ? 1:0);
}
int main ()
{
    int n;
    printf("entrez un nombre :");
    scanf("%d", &n);
    printf("%d", est_pair(n));
    return 0;
}