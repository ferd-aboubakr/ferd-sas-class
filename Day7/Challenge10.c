#include <stdio.h>
#include <stdlib.h>

int main (){
    struct Employe {

        char nom[100];
        int salaire;
    };

    int nbr_tab;
    int i = 0;
    printf("entrez le nombres d'employe : ");
    scanf("%d",&nbr_tab);
    struct Employe *tab = malloc(sizeof(struct Employe) * nbr_tab );
    while(i < nbr_tab)
    {
        printf("entrez nom employe%d : ",i+1);
        scanf("%s",&tab[i].nom);
        printf("entrez le salaire de cet employe :");
        scanf("%d",&tab[i].salaire);
        i++;
    }
    printf("***** MERCI ! ****\n");
     i =0;
    while (i < nbr_tab)
    {
        printf(" employe%d - nom : %s  - salaire : %d\n",i+1,tab[i].nom,tab[i].salaire);
        i++;
    }
    free(tab);

    return 0;
}