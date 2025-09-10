#include <stdio.h>
#include <stdlib.h>

int main(){

    int nombre, i, suivant;
    int  a=0, b=1;
    printf("Entrer un entier : ");
    scanf("%d",&nombre);

    printf ("Suite de Fibonacci (%d termes) : \n",nombre);

    for (i=0 ; i < nombre ; i++){
        if(nombre==0)
            printf("%d",a);
        else if(nombre==1)
            printf("%d",b);
        else{
            suivant=a+b;
            printf("%d ",suivant);
            a=b;
            b=suivant;
        }
    }


    return 0;
}
