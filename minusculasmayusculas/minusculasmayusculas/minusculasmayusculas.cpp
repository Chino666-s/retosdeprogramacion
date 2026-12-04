// minusculasmayusculas.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <cctype>

int main()
{
    char texto[101];
    char espejo[101];
    int j, total_letras = 0, intentos = 0;
    bool encontrado = false;
    char letra;

    printf("Ingrese un texto: ");
    fgets(texto, sizeof(texto), stdin);
    texto[strcspn(texto, "\n")] = '\0'; // Eliminar el salto de línea al final

    // Inicializar espejo (respetando espacios y tabuladores)
    for (j = 0; texto[j] != '\0'; j++) {
        if (texto[j] == ' ') {
            espejo[j] = ' ';
        }
        else {
            espejo[j] = '_';
            total_letras++;
        }
    }
    espejo[j] = '\0';

    do {
        printf("\nPalabra oculta: %s\n", espejo);
        printf("Ingrese una letra: ");
        scanf_s(" %c", &letra);
        intentos++;

        encontrado = false;
        for (j = 0; texto[j] != '\0'; j++) {
            if (towlower(texto[j]) == towlower(letra) && espejo[j] == '_') {
                espejo[j] = letra;
                encontrado = true;
            }
        }

        if (encontrado) {
            printf("¡Bien hecho! La letra '%c' está en el texto.\n", letra);
        }
        else {
            printf("La letra '%c' no está o ya fue adivinada.\n", letra);
        }

    } while (strcmp(texto, espejo) != 0);

    printf("\n¡FELICIDADES! Has completado la palabra '%s' en %d intentos.\n", texto, intentos);
    printf("El juego ha terminado.\n");

    return 0;
}