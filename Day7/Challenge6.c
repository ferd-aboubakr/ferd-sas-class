#include <stdio.h>

int main (){
    struct Produit {
        char *nom;
        int *prix;
        int *quantite;
    };
    struct Produit tab[3];
    tab[0].nom = "eau";
    tab[0].prix = 10;
    tab[0].quantite = 1000;
    tab[1].nom = "jus";
    tab[1].prix = 16;
    tab[1].quantite = 405;
    tab[2].nom = "beure";
    tab[2].prix = 50;
    tab[2].quantite = 100;
    int i = 0;
    while (i < 3)
    {
        printf("le produit %d :\nnom: %s\nprix : %d\nquantite : %d\n*************\n",i+1,tab[i].nom,tab[i].prix,tab[i].quantite);
        i++;
    }
    return 0;
}