#include <stdio.h>

int main() {
    float altura;

    printf("Ingresa tu altura (en metros): ");
    scanf("%f", &altura);

    if (altura > 1.30 && altura < 2.00) {
        printf("Su estatura esta en el rango promedio");
    }

    return 0;
}