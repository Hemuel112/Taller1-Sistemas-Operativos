========================================================================
         TALLER 1: INTERPRETE DE COMANDOS SIMPLE (SHELL)
========================================================================
Asignatura: Sistemas Operativos
Semestre:   Primer Semestre 2026
Profesor:   Juan Felipe González Saavedra
Integrantes:
 - Benjamin Sepulveda

========================================================================

1. DESCRIPCIÓN
------------------------------------------------------------------------
Este proyecto consiste en el desarrollo de un intérprete de comandos 
simple (shell) para el sistema operativo Linux/Unix. La aplicación es 
capaz de leer comandos desde la entrada estándar, parsear sus argumentos 
de forma dinámica y ejecutar las órdenes en procesos concurrentes utilizando 
las llamadas a sistema fork(), execvp() y wait().

2. REQUISITOS DEL SISTEMA
------------------------------------------------------------------------
* Sistema Operativo: GNU/Linux o entorno basado en Unix.
* Compilador: GCC (GNU Compiler Collection).
* Librerías estándar de C (stdio.h, stdlib.h, string.h, unistd.h, sys/wait.h).

3. INSTRUCCIONES DE COMPILACIÓN
------------------------------------------------------------------------
Para compilar el código fuente del proyecto, abra una terminal en el 
directorio raíz donde se encuentra el archivo 'main.c' y ejecute el 
siguiente comando:

$ gcc main.c -o mi_shell

Esto generará un archivo binario ejecutable llamado 'mi_shell'.

4. INSTRUCCIONES DE EJECUCIÓN
------------------------------------------------------------------------
Una vez completada la compilación de forma exitosa, inicie el intérprete 
de comandos ejecutando:

$ ./mi_shell

Al iniciar, el programa desplegará el prompt 'mi_shell> ' indicando que 
se encuentra en modo de espera de comandos.

5. COMANDOS SOPORTADOS Y PRUEBAS
------------------------------------------------------------------------
Nuestra shell soporta la ejecución de comandos estándar del sistema en 
foreground con un número indeterminado de argumentos, además de las 
siguientes funcionalidades básicas evaluadas:

* Comando Interno 'exit': 
  Escriba 'exit' y presione Enter para finalizar la ejecución de la shell.
  
* Manejo de Líneas Vacías: 
  Si presiona 'Enter' sin escribir ningún comando, la shell volverá a 
  imprimir el prompt sin realizar acciones adicionales.
  
* Control de Comandos Inexistentes: 
  Si ingresa un comando que no se encuentra en el PATH del sistema 
  (ejemplo: 'comando_falso'), la shell desplegará un mensaje de error 
  adecuado y continuará su ejecución normal sin cerrarse.

* Comandos del Sistema con Argumentos:
  Pruebe ejecuciones como 'ls -la', 'pwd', o 'mkdir prueba' para validar 
  la correcta bifurcación de procesos concurrentes.
========================================================================