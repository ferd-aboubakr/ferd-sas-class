#include <stdio.h>

struct Compte {
    char *nom;
    int solde;
};
void modify(struct Compte *r, int solde, char *nom)
{
    r->nom = nom;
    r->solde += solde;
}
int main(){
    struct Compte C;
    C.nom = "john doe";
    C.solde = 50;
    int solde;
    char nom[100];
    printf("ajouter du solde :");
    scanf("%d", &solde);
    printf("changez le nom ?:");
    scanf("%s", &nom);
    modify(&C,solde,nom);
    printf("nom : %s\nsolde : %d", C.nom,C.solde);
    return 0;
}