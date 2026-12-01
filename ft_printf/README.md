*Este proyecto ha sido creado como parte del currículo de 42 por samuver.*

# ft_printf

## Descripción

`ft_printf` es una reimplementación educativa de una parte de la función
`printf` de la biblioteca estándar de C. El proyecto sirve para practicar funciones variádicas, el tratamiento de
argumentos de distintos tipos, la escritura en la salida estándar y la
conversión de números a distintas bases.

La función principal es `ft_printf`. Recorre una cadena de formato, escribe
los caracteres normales y sustituye los especificadores admitidos por el
argumento correspondiente. Devuelve el número de caracteres escritos, o `-1`
si la cadena de formato es nula.

### Especificadores implementados

| Especificador | Argumento | Resultado |
| --- | --- | --- |
| `%c` | `int` | Un carácter |
| `%s` | `char *` | Una cadena; un puntero nulo se muestra como `(null)` |
| `%p` | `void *` | Una dirección en hexadecimal minúsculo con prefijo `0x`; un puntero nulo se muestra como `(nil)` |
| `%d`, `%i` | `int` | Un entero con signo en base decimal |
| `%u` | `unsigned int` | Un entero sin signo en base decimal |
| `%x` | `unsigned int` | Un entero sin signo en hexadecimal minúsculo |
| `%X` | `unsigned int` | Un entero sin signo en hexadecimal mayúsculo |
| `%%` | Ninguno | El carácter `%` |

El proyecto implementa los especificadores indicados, no todas las opciones de
la función estándar `printf`.

### Algoritmo y estructura de datos

El procesamiento se realiza en una sola pasada por la cadena de formato. Un
índice identifica el carácter actual: los caracteres ordinarios se escriben
directamente y, al encontrar `%`, se consulta el carácter siguiente para elegir
la función de conversión. La selección está centralizada en
`ft_ft_select_flag`, que obtiene el argumento apropiado de la lista variádica
con `va_arg` y delega su impresión en funciones específicas.

Las conversiones numéricas usan divisiones y restos para obtener los dígitos
en la base correspondiente. Las funciones para enteros decimales y
hexadecimales recurren sobre el cociente para escribir los dígitos de mayor a
menor; la conversión de punteros calcula la longitud hexadecimal y escribe sus
dígitos. Las cadenas de dígitos (`0123456789`, `abcdef` y `ABCDEF`) permiten
mapear cada resto a su carácter.

## Instrucciones

### Compilación

Desde este directorio, ejecuta:

```sh
make
```

Se generará la biblioteca estática `libftprintf.a`. El proyecto se compila con
`cc` y las opciones `-Wall -Werror -Wextra`.

Otros objetivos disponibles:

```sh
make		 		# Compila todo sin hacer relink
make all	 		# Alias de make
make libftprint.a	# Hace lo mismo que make all y make
make clean   		# Elimina los archivos objeto
make fclean  		# Elimina los archivos objeto y la biblioteca
make re      		# Limpia y vuelve a compilar
```

### Uso

Incluye `ft_printf.h` en el código que vaya a utilizar la función e incluye `libftprint.a` al compilar:

```c
#include "ft_printf.h"

int	main(void)
{
	ft_printf("Hola, %s. Número: %d; hexadecimal: %x\n",
		"42 Málaga", 42, 42);
	return (0);
}
```

Por ejemplo, si el archivo se llama `main.c`:

```sh
cc -Wall -Werror -Wextra main.c libftprintf.a -o ejemplo
./ejemplo
```

## Recursos

- `man 3 printf`: referencia de la función estándar y sus especificadores.
- `man 3 stdarg`: macros para gestionar argumentos variádicos (`va_list`,
  `va_start`, `va_arg` y `va_end`).
- `man 2 write`: escritura en un descriptor de archivo; esta implementación
  escribe en la salida estándar.
- `Compañeros del campus`: He pedido ayuda a compañeros de 42 para poder sacar adelante este proyecto.
