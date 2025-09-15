#include <stdio.h>
#include <math.h>

int main ()
{
    int i,n =1 ;
    
    printf("entrez un nombre : ");
    scanf("%d", &i);
    while( n <= i)
    {
        if(i%n == 0)
        {
        printf("%d ,", n);
        }
        n++;
    }

    return 0 ;
}