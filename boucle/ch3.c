#include <stdio.h>
#include <stdlib.h>

int main()
{
    int nombre,i,somme=0;
    printf("Entrer un entier : ");
    scanf("%d",&nombre);

    for(i=1; i <= nombre ; i++){
            somme=somme+i;
        }
    printf ("%d",somme);

    int formule=nombre *(nombre+1)/2;
    printf("verification avec la formule n(n+1)/2 = %d\n",formule);
    return 0;
}
