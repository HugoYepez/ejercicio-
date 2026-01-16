#include <stdio.h>
#include <string.h>

typedef struct {
    char nombre[50];
    int edad;
} Persona;

int main() {
 
    FILE *archivoW = fopen("personas.txt", "w");
    if (archivoW == NULL) return 1;

    Persona personas[2];
    for (int i = 0; i < 2; i++) {
       
        fprintf(stdout, "Ingrese el nombre: ");
        
        scanf("%s", personas[i].nombre);

        fprintf(stdout, "Ingrese la edad: ");
        scanf("%d", &personas[i].edad);
        getchar(); 

        fprintf(archivoW, "Registro#%d\n", i + 1);
        fprintf(archivoW, "Nombre: %s\n", personas[i].nombre);
        fprintf(archivoW, "Edad: %d\n", personas[i].edad);
    }
    fclose(archivoW);

    FILE *archivoR = fopen("personas.txt", "r");
    if (archivoR == NULL) return 1;

    char etiqueta[50];
    char valor[50];

   
    while (fscanf(archivoR, "%s %s", etiqueta, valor) != EOF) {

        fprintf(stdout, "%s %s\n", etiqueta, valor);
    }

    fclose(archivoR);
    return 0;
}