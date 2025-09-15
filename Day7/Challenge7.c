#include <stdio.h>

int main (){
    struct Date {
        char *jour;
        char *mois;
        int annee;
    };
    struct Date d;
    struct Date *ptr;
    ptr = &d;
    ptr->jour = "lundi  10";
    ptr->mois = "juin";
    ptr->annee = 2030;
    printf("date : %s--%s--%d",ptr->jour,ptr->mois,ptr->annee);
    return 0;
}