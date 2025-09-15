#include <stdio.h>

int main ()
{
    struct Etudiant {
        char *nom;
        char *prenom;
        int notes[3];
    };
    struct Etudiant person;
    person.nom = "joe";
    person.prenom = "john";
    person.notes[0] = 15;
    person.notes[1] = 20;
    person.notes[2] = 10;
    printf("name : %s\nlast name : %s\n",person.nom,person.prenom);
    int i =0;
    while(i <3)
    {
        printf("votre note %d est %d\n", i,person.notes[i]);
        i++;
    }
    return 0;
}