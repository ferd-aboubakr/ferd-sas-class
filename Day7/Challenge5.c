#include <stdio.h>
 struct Livre {
        char *titre;
        char *auteur;
        int annee;
    };
     struct Livre init(struct Livre book)
     {
        book.titre = "The Reign of the superman";
        book.auteur = "Jeryy Siegel";
        book.annee = 1993;
        return book;
     }
int main()
{
    struct Livre in,out;
    out = init(in);
    printf("book title : %s----book author : %s----book year : %d",out.titre,out.auteur,out.annee);
    return 0;
}