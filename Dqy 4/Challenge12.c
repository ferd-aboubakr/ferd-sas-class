#include <stdio.h>

int main ()
{

int i = 0;
int temp = 0;
int tab[10];
while (i <= 9)
{
printf("entrez 10 elements : ");
scanf("%d", &tab[i]);
i++;
}

i = 0;
while (i <= 9)
{
    if(tab[i] <= tab[i+1])
    {
        i++;
    }
    else{
        temp = tab[i+1];
        tab[i+1] = tab[i];
        tab[i] = temp;
        i = 0;
    }
}
i =0;
while( i <= 9)
{
printf("%d ", tab[i]);
i++;
}
 return 0 ;
}


    