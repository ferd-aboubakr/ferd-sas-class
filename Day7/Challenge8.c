#include <stdio.h>

 struct Cercle {
       int rayon;
    };
    void calcul (struct Cercle R){
        printf("l'aire du cercle est : %f",3.14159*R.rayon*R.rayon);
        
    }
int main (){
  
struct Cercle R;
printf("entrez le rayon :");
scanf("%d", &R.rayon);
calcul(R);
    return 0;
}