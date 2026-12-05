// usodeestructuras.cpp : Este arch// ESCUELA--UNIVERSIDAD POLITECNICA DE TULANCINGO
// CARRERA--SISTEMAS ELECTRONICOS Y TELECOMUNICACIONES
// MATERIA--PROGRAMACION ESTRUCTURADA
// NOMBRE--FRANK GUERRERO CHAVEZ
#include <stdio.h>
#include <string.h>

/* 1. Definicion de la estructura (plantilla de datos) */
struct Producto {
    int codigo;
    char nombre[40];
    float precio;
};

int main(void) {
    /* 2. Declaracion e inicializacion de una estructura como VARIABLE SIMPLE */
    struct Producto item1 = { 101, "Sensor Ultrasonico", 145.50f };

    /* 3. Declaracion de otra variable simple del mismo tipo de estructura */
    struct Producto item2;

    /* Asignacion de valores campo por campo usando el operador punto (.) */
    item2.codigo = 102;
    strcpy(item2.nombre, "Modulo Puente H");
    item2.precio = 89.90f;

    /* 4. Lectura de datos desde teclado hacia una variable simple */
    struct Producto item3;
    printf("--- Captura de datos (variable simple) ---\n");
    printf("Ingresa el codigo: ");
    scanf("%d", &item3.codigo);

    printf("Ingresa el nombre (sin espacios): ");
    scanf("%39s", item3.nombre);

    printf("Ingresa el precio: ");
    scanf("%f", &item3.precio);

    /* 5. Salida de resultados */
    printf("\n--- Resultados mostrados en pantalla ---\n");
    printf("Item 1 -> Codigo: %d | Nombre: %-22s | Precio: $%.2f\n",
        item1.codigo, item1.nombre, item1.precio);

    printf("Item 2 -> Codigo: %d | Nombre: %-22s | Precio: $%.2f\n",
        item2.codigo, item2.nombre, item2.precio);

    printf("Item 3 -> Codigo: %d | Nombre: %-22s | Precio: $%.2f\n",
        item3.codigo, item3.nombre, item3.precio);

    /* Copia directa entre dos variables simples del mismo tipo struct */
    struct Producto copiaItem1 = item1;
    printf("\nCopia directa de Item 1 -> %s ($%.2f)\n",
        copiaItem1.nombre, copiaItem1.precio);

    return 0;
}