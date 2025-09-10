#include <stdio.h>
#include <stdlib.h>

int main()
{
    int base,puissance,resultat;
    printf("Entrer un nombre de base : ");
    scanf ("%d",&base);
    printf("Entrer la puissance : ");
    scanf ("%d",&puissance);

    for(int i = 0 ; i <= puissance ; i++){
        base=base*base;
    }
    printf("%d",base);

    return 0;
}
