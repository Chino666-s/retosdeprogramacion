
// ESCUELA--UNIVERSIDAD POLITECNICA DE TULANCINGO
// CARRERA--SISTEMAS ELECTRONICOS Y TELECOMUNICACIONES
// MATERIA--PROGRAMACION ESTRUCTURADA
// NOMBRE--FRANK GUERRERO CHAVEZ#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int main() {
    char palabras[2000][100];
    int total = 0;
    char linea[100];
    FILE* archivo;

    archivo = fopen("palabras.txt", "r");
    if (archivo == NULL) {
        printf("No se pudo abrir palabras.txt\n");
        return 1;
    }

    while (fgets(linea, sizeof(linea), archivo) != NULL && total < 2000) {
        int largo = strlen(linea);
        if (largo > 0 && linea[largo - 1] == '\n') {
            linea[largo - 1] = '\0';
            largo--;
        }
        if (largo > 0 && linea[largo - 1] == '\r') {
            linea[largo - 1] = '\0';
        }
        if (strlen(linea) == 0) {
            continue;
        }
        strcpy(palabras[total], linea);
        total++;
    }

    fclose(archivo);

    srand((unsigned int)time(NULL));
    int indice = rand() % total;
    printf("Palabra escogida: %s\n", palabras[indice]);
    return 0;
}