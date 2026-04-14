#include <stdio.h>

int main() {
    char opcion;

    printf("Ingresa una opcion (a, b, c, d): ");
    scanf(" %c", &opcion);

    switch(opcion) {
        case 'a':
            printf("Usted eligio la opcion a");
            break;
        case 'b':
            printf("Usted eligio la opcion b");
            break;
        case 'c':
            printf("Usted eligio la opcion c");
            break;
        case 'd':
            printf("Usted eligio la opcion d");
            break;
        default:
            printf("Opcion no valida");
    }

    return 0;
}