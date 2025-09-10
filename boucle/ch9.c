#include <stdio.h>
#include <stdlib.h>

int main()
{
    int nombre,compteur=0;
    printf("Entrer un entier : ");
    scanf("%d",&nombre);

    while(nombre>0){
        compteur++;
        nombre=nombre/10;
    }
    printf("%d chiffres",compteur);
    return 0;
}
