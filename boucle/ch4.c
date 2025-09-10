#include <stdio.h>
#include <stdlib.h>

int main()
{
    int nombre,i;
    printf("Entrer un nombre : ");
    scanf("%d",&nombre);
    for(i = 1 ; i <= nombre ; i++){
        printf("%d, ",2*i-1);
    }

    return 0;
}
