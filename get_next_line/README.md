*Este proyecto ha sido creado como parte del currículo de 42 por samuver*

# get_next_line

## Descripción

`get_next_line` es un proyecto del currículo de 42 Málaga que implementa una
función en C para leer un archivo descriptor (`fd`) y devolver su contenido
línea a línea. Cada llamada devuelve como máximo una línea: si encuentra un
salto de línea, lo incluye en la cadena devuelta. La última línea puede no
terminar en `\n`.

La función devuelve una cadena reservada dinámicamente que debe liberar quien
la llama con `free()`. Devuelve `NULL` al llegar al final del archivo sin más
contenido o si ocurre un error.

El proyecto incluye dos partes:

- **Obligatoria:** mantiene el contenido pendiente en una variable estática y
  está pensada para leer un descriptor.
- **Bonus:** mantiene una reserva independiente por descriptor, lo que permite
  alternar lecturas de varios archivos. La implementación reserva espacio
  para 4096 descriptores, ya que, el valor de `fd` puede ser como máximo `4096` ya que estamos leyendo archivos **sin privilegios de administrador**.

## Instrucciones

### Requisitos

- Un compilador de C (`cc`).
- Un programa de prueba que abra un archivo y llame a `get_next_line()`.

**IMPORTANTE**: No se incluye una función `main`, estas fuentes se compilan junto con el
programa que las utilice.

### Compilación

Desde este directorio, compila la versión obligatoria junto con tu programa:

```sh
cc -Wall -Wextra -Werror -D BUFFER_SIZE=100 \
  main.c get_next_line.c get_next_line_utils.c -o get_next_line
```

Para compilar la versión bonus, usa sus archivos correspondientes en lugar de
los obligatorios:

```sh
cc -Wall -Wextra -Werror -D BUFFER_SIZE=100 \
  main.c get_next_line_bonus.c get_next_line_utils_bonus.c -o get_next_line_bonus
```

`BUFFER_SIZE` determina cuántos bytes se solicitan en cada llamada a `read()`.
Puedes cambiar su valor durante la compilación, por ejemplo con
`-D BUFFER_SIZE=1`. Si no se define, las cabeceras usan el valor `42` por defecto.

### Uso

Incluye la cabecera de la versión elegida y llama a la función repetidamente
hasta que devuelva `NULL`. Por ejemplo, la versión obligatoria:

```c
#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int   fd;
    char  *line;

    fd = open("archivo.txt", O_RDONLY);
    if (fd < 0)
        return (1);
    line = get_next_line(fd);
    while (line != NULL)
    {
        printf("%s", line);
        free(line);
        line = get_next_line(fd);
    }
    close(fd);
    return (0);
}
```

Compila el ejemplo con los mismos archivos fuente y opciones indicados arriba.
El programa que llama a `get_next_line()` es responsable de liberar cada línea
devuelta y de cerrar el descriptor.

## Algoritmo y justificación

La función lee bloques de tamaño `BUFFER_SIZE` mediante `read()`. Guarda los
bloques en una cadena de caracteres y deja de leer cuando ocurre una de estas dos
condiciones: encuentra `\n` o llega al final del archivo. De esta forma, no
necesita conocer de antemano la longitud de cada línea.

Después de leer, separa la primera línea de la cadena acumulada. Si había más
datos después del salto de línea, los conserva como contenido pendiente para
la siguiente llamada. En la versión obligatoria, ese estado se mantiene entre
llamadas mediante una variable estática. La versión bonus usa un arreglo
estático indexado por `fd`, así que el estado de cada descriptor es
independiente y se pueden intercalar llamadas para varios archivos.

Esta estrategia se eligió porque permite entregar una línea por llamada sin
descartar los bytes leídos de más, incluso cuando una lectura contiene varias
líneas.

## Recursos

- `man 3 open`: Manual usado para investigar acerca de los descriptores de archivos para hacer el bonus.
- `man 3 read`: Manual de la función `read()` para leer archivos.
- `Compañeros del campus`: He pedido ayuda a los compañeros para poder sacar adelante este proyecto.

### Uso de inteligencia artificial

Se ha usado la inteligencia artificial para investigar algunas cosas del proyecto, así como el valor máximo de los descriptores de ficheros que puede devolver la función `open()` en C, ya que, he necesitado saber esa información para hacer la parte del bonus.
