// ESCUELA--UNIVERSIDAD POLITECNICA DE TULANCINGO
// CARRERA--SISTEMAS ELECTRONICOS Y TELECOMUNICACIONES
// MATERIA--PROGRAMACION ESTRUCTURADA
// NOMBRE--FRANK GUERRERO CHAVEZ
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char** monitos = (char**)malloc(7 * sizeof(char*));
    for (int i = 0; i < 7; i++) {
        monitos[i] = (char*)malloc(500 * sizeof(char));
        monitos[i][0] = '\0';
    }

    FILE* archivo = fopen("monitos.txt", "r");
    if (archivo == NULL) {
        printf("No se pudo abrir monitos.txt\n");
        return 1;
    }

    char linea[100];
    int cual = 0;
    while (fgets(linea, sizeof(linea), archivo) != NULL) {
        if (strncmp(linea, "---", 3) == 0) {
            cual++;
            continue;
        }
        strcat(monitos[cual], linea);
    }
    fclose(archivo);

    for (int i = 1; i <= 7; i++) {
        printf("Monito %d:\n", i);
        printf("%s\n", monitos[i - 1]);
        printf("Presiona Enter \n");
        getchar();
    }

    for (int i = 0; i < 7; i++) {
        free(monitos[i]);
    }
    free(monitos);
    printf("Memoria liberada.\n");
    return 0;
}