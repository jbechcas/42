*Este proyecto ha sido creado como parte del currículo de 42 por jbech-ca.*

# ft_printf

## Descripción

**ft_printf** es un proyecto del currículo de 42 cuyo objetivo principal es reimplementar la famosa función `printf()` de la librería estándar de C (`libc`). 

A través de este desarrollo, se profundiza en el funcionamiento de las **funciones variádicas** en C mediante el uso de las macros `va_start`, `va_arg`, `va_copy` y `va_end`, así como en la gestión de diferentes tipos de datos, conversiones de bases numéricas y formateo de salidas estándar sin implementar la gestión de *buffer* del `printf()` original.

El resultado final es una librería estática llamada `libftprintf.a` que soporta las siguientes conversiones obligatorias:
* `%c`: Imprime un solo carácter.
* `%s`: Imprime una cadena de caracteres (`char *`).
* `%p`: Imprime un puntero `void *` en formato hexadecimal.
* `%d`: Imprime un número decimal (base 10) con signo.
* `%i`: Imprime un entero en base 10.
* `%u`: Imprime un número decimal (base 10) sin signo.
* `%x`: Imprime un número hexadecimal (base 16) en minúsculas.
* `%X`: Imprime un número hexadecimal (base 16) en mayúsculas.
* `%%`: Imprime el símbolo del porcentaje (`%`).

---

## Instrucciones

### Compilación

El proyecto incluye un `Makefile` con las reglas estándar (`all`, `clean`, `fclean`, `re`). Para compilar la librería estática `libftprintf.a` en la raíz del repositorio, ejecuta:

```bash
make
```

Otros comandos útiles del `Makefile`:
* `make clean`: Elimina los archivos objeto (`.o`).
* `make fclean`: Elimina los archivos objeto y la librería `libftprintf.a`.
* `make re`: Recompila todo el proyecto desde cero.

### Uso en tus proyectos

Para utilizar `ft_printf` en tu código en C, incluye su archivo de cabecera en tus fuentes:

```c
#include "ft_printf.h"
```

Y enlaza la librería al compilar tu programa:

```bash
cc -Wall -Wextra -Werror main.c libftprintf.a -o programa
```

---

## Algoritmo y Estructura de Datos

### Estructura de datos
Dado que la parte obligatoria de `ft_printf` no requiere almacenar flags complejos ni gestionar un *buffer* intermedio, la estructura principal se basa en el tipo `va_list` proporcionado por `<stdarg.h>` para ir extrayendo secuencialmente los argumentos variables según aparecen en la cadena de formato, junto con un contador entero (`int`) que acumula el total de caracteres escritos por `write()` para devolverlo al finalizar la función.

### Elección del algoritmo
Se ha optado por un **algoritmo de análisis secuencial (parsing lineal) con despacho directo**:
1. **Recorrido lineal:** La función recorre la cadena de formato (`char const *format`) carácter a carácter de izquierda a derecha en una sola pasada ($O(n)$, donde $n$ es la longitud de la cadena).
2. **Detección de especificadores:** 
   * Si el carácter actual es distinto de `%`, se escribe directamente en la salida estándar mediante `write(1, &c, 1)` y se incrementa el contador de longitud.
   * Si se encuentra el carácter `%`, se evalúa el carácter inmediatamente siguiente para identificar el especificador de conversión (`c`, `s`, `p`, `d`, `i`, `u`, `x`, `X`, `%`).
3. **Despacho modular:** Cada conversión delega la extracción del argumento (`va_arg`) y su impresión a una función auxiliar específica. Para las conversiones numéricas (`%d`, `%i`, `%u`, `%x`, `%X`, `%p`), se emplea un enfoque recursivo o de división sucesiva por la base correspondiente (base 10 o base 16), lo que evita reservar memoria dinámica innecesaria y previene fugas de memoria (*leaks*).

Este diseño mantiene el código modular, extensible, fácil de depurar y cumple estrictamente con la Norma de 42.

---

## Recursos

### Documentación y referencias
* **Manuales de C (`man`):** `man 3 printf`, `man 3 stdarg` y `man 2 write` para comprender el comportamiento exacto de las conversiones, el manejo de casos límite (como punteros `NULL` o cadenas vacías) y las macros variádicas.
* **Documentación técnica de C:** Referencias sobre representación de enteros en memoria, complemento a dos y conversión entre bases numéricas (decimal y hexadecimal).

### Uso de Inteligencia Artificial
* **Herramienta utilizada:** Gemini.
* **Tareas y partes del proyecto:** Se ha utilizado como herramienta de apoyo conceptual para resolver dudas sobre el funcionamiento interno de las macros variádicas (`stdarg.h`), contrastar casos límite en el comportamiento de conversiones como `%p` y `%s` ante valores `NULL`, y estructurar la redacción de este `README.md`. Todo el código fuente ha sido escrito, probado y depurado manualmente siguiendo la Norma de 42.