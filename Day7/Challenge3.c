#include <stdio.h>

 struct Rectangle {
        int longeur;
        int largeur;
    };
    
int calcul(struct Rectangle R)
{
    int aire = R.longeur*R.largeur;
    return aire;
}

int main ()
{
   
    struct Rectangle R;
    R.longeur = 5;
    R.largeur = 4;
    printf("l'aire de  cet rectangle est : %d ",calcul(R));
    
    return 0;
}