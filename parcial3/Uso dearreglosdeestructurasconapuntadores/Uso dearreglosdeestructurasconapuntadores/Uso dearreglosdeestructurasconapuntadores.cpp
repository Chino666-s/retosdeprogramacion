
// ESCUELA--UNIVERSIDAD POLITECNICA DE TULANCINGO
// CARRERA--SISTEMAS ELECTRONICOS Y TELECOMUNICACIONES
// MATERIA--PROGRAMACION ESTRUCTURADA
// NOMBRE--FRANK GUERRERO CHAVEZ

#include <stdio.h>
#include <string.h>

#define MAX_COMPONENTES 3

struct Componente {
    int id;
    char nombre[30];
    float voltaje;
};

int main(void) {
    struct Componente lista[MAX_COMPONENTES] = {
        { 1, "Arduino_Uno", 5.0f },
        { 2, "Puente_H_L298", 12.0f },
        { 3, "Sensor_IR", 3.3f }
    };

    /* Apuntador que apunta al inicio del arreglo de estructuras */
    struct Componente* ptr = lista;

    printf("=== Recorrido y modificacion mediante apuntador a struct ===\n");
    for (int i = 0; i < MAX_COMPONENTES; i++) {
        /* Acceso mediante aritmetica de apuntadores y operador flecha (->) */
        printf("Indice %d | Dir: %p | ID: %d | Nombre: %-14s | Voltaje: %.1fV\n",
            i,
            (void*)(ptr + i),
            (ptr + i)->id,
            (ptr + i)->nombre,
            (ptr + i)->voltaje);
    }

    /* Modificacion directa usando el apuntador */
    (ptr + 1)->voltaje = 9.0f;
    strcpy((ptr + 2)->nombre, "Servo_MG996R");

    printf("\n=== Despues de modificar elementos 1 y 2 con apuntador ===\n");
    for (struct Componente* p = lista; p < lista + MAX_COMPONENTES; p++) {
        printf("ID: %d | Nombre: %-14s | Voltaje: %.1fV\n",
            p->id, p->nombre, p->voltaje);
    }

    return 0;
}