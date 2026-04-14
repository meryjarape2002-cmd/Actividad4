#include <stdio.h>

int main() {
    int edad;

    printf("Ingresa tu edad: ");
    scanf("%d", &edad);

    if (edad <= 16) {
        printf("Los menores de edad no deben trabajar");
    } else {
        if (edad >= 65) {
            printf("Usted puede jubilarse");
        } else {
            printf("Puede trabajar");
        }
    }

    return 0;
}