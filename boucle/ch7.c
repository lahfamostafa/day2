#include <stdio.h>
#include <stdlib.h>

int main()
{
    int nombre ,chiffre ,inverse=0;
    printf("Entrer un entier : ");
    scanf("%d",&nombre);

    while(nombre != 0){
        chiffre = nombre %10;
        inverse = inverse *10 + chiffre;
        nombre = nombre / 10;
    }

    printf("Le nombre inverse est : %d",inverse);
    return 0;
}
