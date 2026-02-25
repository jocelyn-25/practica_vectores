#include <stdio.h>
#include <string.h>

#define MAX 100

// Estructura del alumno
struct Alumno {
    char nombre[50];
    int grupo;
    int edad;
    float calificacion;
};

int main() {
    struct Alumno alumnos[MAX];
    int n, i, j, opcion;
    struct Alumno temp;

    printf("¿Cuantos alumnos desea registrar? ");
    scanf("%d", &n);

    // Captura de datos
    for (i = 0; i < n; i++) {
        printf("\nAlumno %d\n", i + 1);

        printf("Nombre: ");
        scanf(" %[^\n]", alumnos[i].nombre);

        printf("Grupo: ");
        scanf("%d", &alumnos[i].grupo);

        printf("Edad: ");
        scanf("%d", &alumnos[i].edad);

        printf("Calificacion: ");
        scanf("%f", &alumnos[i].calificacion);
    }

    // Ordenar por calificación (de mayor a menor)
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (alumnos[i].calificacion < alumnos[j].calificacion) {
                temp = alumnos[i];
                alumnos[i] = alumnos[j];
                alumnos[j] = temp;
            }
        }
    }

    printf("\n=== Lista Ordenada por Calificacion (Mayor a Menor) ===\n\n");

    for (i = 0; i < n; i++) {
        printf("Alumno: %s | Calificacion: %.2f | Grupo: %d\n",
               alumnos[i].nombre,
               alumnos[i].calificacion,
               alumnos[i].grupo);
    }

    // Mostrar mayor y menor
    printf("\nEl alumno con mayor calificacion es %s\n", alumnos[0].nombre);
    printf("El alumno mas bajo de calificacion es %s\n", alumnos[n - 1].nombre);

    // Menú para ordenar por edad
    printf("\n=== MENU ===\n");
    printf("1. Ordenar por edad (Menor a Mayor)\n");
    printf("2. Ordenar por edad (Mayor a Menor)\n");
    printf("Seleccione una opcion: ");
    scanf("%d", &opcion);

    // Ordenamiento por edad
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {

            if ((opcion == 1 && alumnos[i].edad > alumnos[j].edad) ||
                (opcion == 2 && alumnos[i].edad < alumnos[j].edad)) {

                temp = alumnos[i];
                alumnos[i] = alumnos[j];
                alumnos[j] = temp;
            }
        }
    }

    printf("\n=== Lista Ordenada por Edad ===\n\n");

    for (i = 0; i < n; i++) {
        printf("Alumno: %s | Edad: %d | Grupo: %d | Calificacion: %.2f\n",
               alumnos[i].nombre,
               alumnos[i].edad,
               alumnos[i].grupo,
               alumnos[i].calificacion);
    }

    return 0;
}