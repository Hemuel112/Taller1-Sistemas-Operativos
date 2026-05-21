#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>

#define MAX_LINE 1024
#define MAX_ARGS 64

int main() {
    char line[MAX_LINE];
    char *args[MAX_ARGS];

    while (1) {
        // Item 1: Prompt de la shell
        printf("mi_shell> "); 
        fflush(stdout);

        // Item 2: Leer comando desde el teclado
        if (!fgets(line, MAX_LINE, stdin)) {
            break;
        }

        // Quitar el salto de línea generado por el 'Enter'
        line[strcspn(line, "\n")] = '\0'; 

        // Item 5: Si presiona enter sin texto, vuelve a imprimir el prompt
        if (strlen(line) == 0) {
            continue; 
        }

        // Item 2: Parsear la entrada en comando y argumentos dinámicos
        int i = 0;
        args[i] = strtok(line, " ");
        while (args[i] != NULL && i < MAX_ARGS - 1) {
            args[++i] = strtok(NULL, " ");
        }

        // Item 3: Soporte del comando interno 'exit' para terminar
        if (args[0] != NULL && strcmp(args[0], "exit") == 0) {
            break; 
        }

        // Item 6: Ejecutar el comando en un proceso concurrente (fork)
        pid_t pid = fork();

        if (pid < 0) {
            perror("Error al bifurcar proceso");
        } else if (pid == 0) {
            // Proceso Hijo: Reemplaza su imagen con el comando usando exec
            if (execvp(args[0], args) == -1) {
                // Item 4: Continuar si el comando no existe informando el error
                printf("Error: el comando '%s' no existe.\n", args[0]);
                exit(EXIT_FAILURE);
            }
        } else {
            // Proceso Padre: Espera en foreground que el hijo termine
            wait(NULL);
        }
    }
    return 0;
}