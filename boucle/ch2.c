#include <stdio.h>
#include <stdlib.h>

int main()
{
    int nombre,i,fac=1;
    printf("Entrer un entier : ");
    scanf("%d",&nombre);

    if(nombre==0)
        printf("1");
    else{
        for(i=1; i <= nombre ; i++){
            fac=fac*i;
        }
    printf ("%d",fac);
    }

    return 0;
}
