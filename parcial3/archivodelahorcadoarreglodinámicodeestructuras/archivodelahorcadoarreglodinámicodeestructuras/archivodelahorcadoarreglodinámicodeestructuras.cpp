// ESCUELA--UNIVERSIDAD POLITECNICA DE TULANCINGO
// CARRERA--SISTEMAS ELECTRONICOS Y TELECOMUNICACIONES
// MATERIA--PROGRAMACION ESTRUCTURADA
// NOMBRE--FRANK GUERRERO CHAVEZ
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LINEA 128

typedef struct {
    int etapa;
    char** lineas;      /* Arreglo dinamico de lineas de texto de la figura */
    int num_lineas;
} FiguraAhorcado;

static void crear_archivo_ejemplo(const char* nombre_archivo) {
    FILE* fp = fopen(nombre_archivo, "r");
    if (fp != NULL) {
        fclose(fp);
        return;
    }

    fp = fopen(nombre_archivo, "w");
    if (fp == NULL) {
        return;
    }

    fputs("  +---+\n"
        "  |   |\n"
        "      |\n"
        "      |\n"
        "      |\n"
        "      |\n"
        "=========\n"
        "---\n"
        "  +---+\n"
        "  |   |\n"
        "  O   |\n"
        "      |\n"
        "      |\n"
        "      |\n"
        "=========\n"
        "---\n"
        "  +---+\n"
        "  |   |\n"
        "  O   |\n"
        " /|\\  |\n"
        " / \\  |\n"
        "      |\n"
        "=========\n", fp);

    fclose(fp);
}

static void liberar_figuras(FiguraAhorcado* figuras, int total_figuras) {
    if (figuras == NULL) {
        return;
    }
    for (int i = 0; i < total_figuras; i++) {
        FiguraAhorcado* f = figuras + i;
        for (int j = 0; j < f->num_lineas; j++) {
            free(*(f->lineas + j));
        }
        free(f->lineas);
    }
    free(figuras);
}

int main(void) {
    const char* archivo = "ahorcado.txt";
    crear_archivo_ejemplo(archivo);

    FILE* fp = fopen(archivo, "r");
    if (fp == NULL) {
        perror("Error al abrir el archivo del ahorcado");
        return 1;
    }

    /* Arreglo dinamico de estructuras */
    FiguraAhorcado* figuras = NULL;
    int total_figuras = 0;

    /* Inicializamos la primera figura usando apuntador */
    figuras = realloc(figuras, sizeof(FiguraAhorcado));
    if (figuras == NULL) {
        fclose(fp);
        return 1;
    }
    FiguraAhorcado* actual = figuras + total_figuras;
    actual->etapa = total_figuras + 1;
    actual->lineas = NULL;
    actual->num_lineas = 0;
    total_figuras++;

    char buffer[MAX_LINEA];
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        /* Eliminar salto de linea final (\n o \r\n) */
        buffer[strcspn(buffer, "\r\n")] = '\0';

        /* Separador de figuras */
        if (strcmp(buffer, "---") == 0) {
            FiguraAhorcado* temp = realloc(figuras, (size_t)(total_figuras + 1) * sizeof(FiguraAhorcado));
            if (temp == NULL) {
                liberar_figuras(figuras, total_figuras);
                fclose(fp);
                return 1;
            }
            figuras = temp;
            actual = figuras + total_figuras;
            actual->etapa = total_figuras + 1;
            actual->lineas = NULL;
            actual->num_lineas = 0;
            total_figuras++;
            continue;
        }

        /* Reservar espacio para una nueva linea en el arreglo dinamico de la figura actual */
        char** temp_lineas = realloc(actual->lineas, (size_t)(actual->num_lineas + 1) * sizeof(char*));
        if (temp_lineas == NULL) {
            liberar_figuras(figuras, total_figuras);
            fclose(fp);
            return 1;
        }
        actual->lineas = temp_lineas;

        size_t len = strlen(buffer);
        char* copia_linea = malloc(len + 1);
        if (copia_linea == NULL) {
            liberar_figuras(figuras, total_figuras);
            fclose(fp);
            return 1;
        }
        memcpy(copia_linea, buffer, len + 1);

        *(actual->lineas + actual->num_lineas) = copia_linea;
        actual->num_lineas++;
    }

    fclose(fp);

    /* Despliegue secuencial usando apuntadores a estructuras */
    printf("=== Secuencia cargada desde '%s' (%d etapas) ===\n\n", archivo, total_figuras);
    for (int i = 0; i < total_figuras; i++) {
        FiguraAhorcado* f = figuras + i;
        printf("--- Etapa %d ---\n", f->etapa);
        for (int j = 0; j < f->num_lineas; j++) {
            printf("%s\n", *(f->lineas + j));
        }
        printf("\n");
    }

    liberar_figuras(figuras, total_figuras);
    return 0;
}
