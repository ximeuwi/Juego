#include <stdio.h>
#include <stdlib.h>

#define FILAS 7
#define COLUMNAS 7

int main() {
    char mapa[FILAS][COLUMNAS] = {
        {'#','#','#','#','#','#','#'},
        {'#','P',' ',' ','#','T','#'},
        {'#',' ','#',' ','#',' ','#'},
        {'#',' ','#',' ',' ',' ','#'},
        {'#',' ',' ','#','#',' ','#'},
        {'#',' ',' ',' ',' ',' ','#'},
        {'#','#','#','#','#','#','#'}
    };

    int jugadorX = 1;
    int jugadorY = 1;
    char tecla;
    int movimientos = 0;
    int juegoActivo = 1;

    while(juegoActivo) {

        system("cls"); // usa "clear" si estás en Mac/Linux

        printf("===== ESCAPE DEL LABERINTO =====\n");
        printf("Movimientos: %d\n\n", movimientos);

        // imprimir mapa (BUCLES ANIDADOS)
        for(int i = 0; i < FILAS; i++) {
            for(int j = 0; j < COLUMNAS; j++) {
                printf("%c ", mapa[i][j]);
            }
            printf("\n");
        }

        printf("\nMover con W A S D: ");
        scanf(" %c", &tecla);

        int nuevaX = jugadorX;
        int nuevaY = jugadorY;

        // CONDICIONALES
        if(tecla == 'w') nuevaX--;
        else if(tecla == 's') nuevaX++;
        else if(tecla == 'a') nuevaY--;
        else if(tecla == 'd') nuevaY++;
        else if(tecla == 'q') {
            printf("Juego terminado.\n");
            break;
        }

        // Validar que no sea muro
        if(mapa[nuevaX][nuevaY] != '#') {

            if(mapa[nuevaX][nuevaY] == 'T') {
                system("cls");
                printf("🎉 GANASTE EN %d MOVIMIENTOS 🎉\n", movimientos);
                juegoActivo = 0;
            }

            mapa[jugadorX][jugadorY] = ' ';
            jugadorX = nuevaX;
            jugadorY = nuevaY;
            mapa[jugadorX][jugadorY] = 'P';
            movimientos++;
        }
    }

    return 0;
}