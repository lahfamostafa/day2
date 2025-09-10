#include <stdio.h>
#include <stdlib.h>

int main()
{
    int nombre ,i ;
    printf("entrer un nombre : ");
    scanf("%d",&nombre);

    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", nombre, i, nombre*i);
    }

    return 0;

}
