#include <stdio.h>

int main()
{
    struct Personne {
        int age;
        char *nom;
        char *prenom;
    };

    struct Personne p;
    p.age = 18;
    p.nom = "Doe";
    p.prenom = "john";

    printf("nom : %s\nprenom : %s\nage : %d",p.nom,p.prenom,p.age);

    return 0;
}