#include <stdio.h>

int main() {
    char genero;

    printf("Ingresa tu genero (M/F): ");
    scanf(" %c", &genero);

    if (genero == 'M' || genero == 'F') {
        if (genero == 'M') {
            printf("Su genero es M");
        } else {
            printf("Su genero es F");
        }
    }

    return 0;
}