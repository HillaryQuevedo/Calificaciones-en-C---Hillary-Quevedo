#include <stdio.h>

int main() {
    float notas[5][3];
    float suma;
    float mayor, menor;
    int pasan, pierden;

    // Pedir los datos al usuario
    for (int i = 0; i < 5; i++) {
        printf("Estudiante %d:\n", i + 1);
        for (int j = 0; j < 3; j++) {
            do {
                printf("  Nota materia %d: ", j + 1);
                scanf("%f", &notas[i][j]);
                if (notas[i][j] < 0 || notas[i][j] > 10) {
                    printf("  Nota invalida, intenta de nuevo.\n");
                }
            } while (notas[i][j] < 0 || notas[i][j] > 10);
        }
    }

    // Calculos por Estudiante
    printf("\n--- PROMEDIOS DE ESTUDIANTES ---\n");
    for (int i = 0; i < 5; i++) {
        suma = 0;
        mayor = notas[i][0];
        menor = notas[i][0];

        for (int j = 0; j < 3; j++) {
            suma = suma + notas[i][j];
            if (notas[i][j] > mayor) mayor = notas[i][j];
            if (notas[i][j] < menor) menor = notas[i][j];
        }
        printf("Estudiante %d: Promedio = %.2f, Max = %.2f, Min = %.2f\n", i + 1, suma / 3, mayor, menor);
    }

    // Calculos por Materia
    printf("\n--- RESULTADOS POR MATERIA ---\n");
    for (int j = 0; j < 3; j++) {
        suma = 0;
        pasan = 0;
        pierden = 0;
        mayor = notas[0][j];
        menor = notas[0][j];

        for (int i = 0; i < 5; i++) {
            suma = suma + notas[i][j];
            
            if (notas[i][j] >= 6) {
                pasan++;
            } else {
                pierden++;
            }

            if (notas[i][j] > mayor) mayor = notas[i][j];
            if (notas[i][j] < menor) menor = notas[i][j];
        }
        printf("Materia %d:\n", j + 1);
        printf("  Promedio: %.2f\n", suma / 5);
        printf("  Nota mas alta: %.2f, mas baja: %.2f\n", mayor, menor);
        printf("  Aprobados: %d, Reprobados: %d\n", pasan, pierden);
    }

    return 0;
}