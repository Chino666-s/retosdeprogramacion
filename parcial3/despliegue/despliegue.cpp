// ESCUELA--UNIVERSIDAD POLITECNICA DE TULANCINGO
// CARRERA--SISTEMAS ELECTRONICOS Y TELECOMUNICACIONES
// MATERIA--PROGRAMACION ESTRUCTURADA
// NOMBRE--FRANK GUERRERO CHAVEZ

int main() {
    char monitos[7][300] = {
        "+---+\n  |   |\n  |   |\n      |\n      |\n      |\n      |\n      |\n      |\n",
        "  +---+\n  |   |\n  |   |\n  O   |\n      |\n      |\n      |\n      |\n      |\n",
        "  +---+\n  |   |\n  |   |\n  O   |\n  |   |\n      |\n      |\n      |\n      |\n",
        "  +---+\n  |   |\n  |   |\n  O   |\n /|   |\n      |\n      |\n      |\n      |\n",
        "  +---+\n  |   |\n  |   |\n  O   |\n /|\\  |\n      |\n      |\n      |\n      |\n",
        "  +---+\n  |   |\n  |   |\n  O   |\n /|\\  |\n /    |\n      |\n      |\n      |\n",
        "  +---+\n  |   |\n  |   |\n  X   |\n /|\\  |\n / \\  |\n      |\n      |\n      |\n"
    };

    for (int i = 0; i < 7; i++) {
        printf("Monito %d:\n", i);
        printf("%s\n", monitos[i]);
        printf("Presiona Enter para el siguiente...\n");
        getchar();
    }

    printf("Ya se acabaron los monitos.\n");
    return 0;
}