#include <stdio.h>

int main ()
{
    int b,ex = 0;
    int res = 1;

    printf("entrez l'exposant : ");
    scanf("%d",&ex);
    printf("entrez la base : ");
    scanf("%d", &b);
    printf("%d ^ %d = ", b,ex);
    if(ex == 0)
    printf("1");
    else if (b == 0)
    printf("0");
    else {

    while (ex > 0)
    {
        res *= b;
        ex--; 
    }
    printf("%d",res);
}
    return 0;
}