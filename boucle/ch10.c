#include <stdio.h>
#include <stdlib.h>

int main()
{
    int formule,nombre,i=1,somme=0;

    printf("Entrer un entier : ");
    scanf("%d",&nombre);

    while(i <= nombre){
        printf("Etape %d : %d + %d = %d\n",i,somme,i,somme+i);
        somme += i;
        i++;
    }

    formule = nombre*(nombre+1)/2;
    printf("\n\nResultat pour n = %d\n",nombre);
    printf("Somme : %d\n",somme);
    printf("Somme par formulle  n(n+1)/2 : %d",formule);
    return 0;
}
