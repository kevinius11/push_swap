*This project has been created as part of the 42 curriculum by kcastro-*

# Push Swap


![Pushswap diagram](data:image/png;base64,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)

## Descripción
*push_swap** es un proyecto algorítmico cuyo objetivo es ordenar una lista de números enteros utilizando dos pilas y un conjunto limitado de operaciones permitidas.  
El programa recibe una secuencia de enteros como argumentos, los almacena en la pila **A** y debe ordenarlos de forma ascendente utilizando la pila **B** como apoyo.

La dificultad del proyecto no está únicamente en ordenar correctamente los números, sino en hacerlo con el **menor número posible de operaciones**, lo que obliga a tomar decisiones algorítmicas eficientes y bien razonadas.

Esta implementación utiliza distintas estrategias según el tamaño de la entrada:
- Un algoritmo específico para entradas pequeñas (de 2 a 5 números).
- Un algoritmo de ordenación por bloques (*chunk sort*) para entradas grandes, basado en índices.

---

## Instrucciones

### Compilación

Para compilar el proyecto, ejecuta:

```bash
make
```
Eliminar archivos objeto:

```bash
make clean
```
Eliminar archivos objeto y el ejecutable:
```bash
make fclean
```
Recompilar todo el proyecto:
```bash
make re
```

### Ejecución
Ejecuta el programa pasando una lista de enteros como argumentos:
```bash
./push_swap 3 2 5 1 4
```
El programa mostrará por salida estándar la secuencia de instrucciones necesarias para ordenar la pila **A**.

Para comprobar el resultado con el checker:
```bash
ARG="3 2 5 1 4"
./push_swap $ARG | ./checker_linux $ARG
```
El *checker* devolverá **OK** si la pila está correctamente ordenada o **KO** en caso contrario.

## Descripción del Algoritmo
### Ordenación de entradas pequeñas

Para entradas de hasta 5 números, el programa utiliza casos lógicos predefinidos:

* Intercambio directo para 2 números.
* Combinaciones conocidas para 3 números.
* Para 4 y 5 números, se empujan los valores más pequeños a la pila **B**, se ordena la pila **A** y se reinsertan los valores.

### Ordenación de entradas grandes

Para entradas más grandes se utiliza un algoritmo de **ordenación por bloques**:

1.  Cada número recibe un índice según su posición relativa en la lista ordenada.

2. La pila se divide en bloques (chunks).

3. Los elementos pertenecientes al bloque actual se empujan desde la pila **A** a la pila **B**.

4. Finalmente, la pila **B** se vacía devolviendo siempre el elemento con mayor índice a la pila **A**.

Este enfoque reduce significativamente el número total de operaciones.

## Recursos
### Referencias técnicas
* Enunciado oficial del proyecto push_swap (42).
* Documentación de la biblioteca estándar de C (glibc).
* cppreference.com – Referencia del lenguaje C.
* Artículos y tutoriales sobre ordenación con pilas y listas enlazadas.

### Uso de IA

Se utilizaron herramientas de inteligencia artificial como **recurso de apoyo** durante el desarrollo del proyecto para:

* Analizar y comprender estrategias algorítmicas.
* Revisar la estructura y la lógica del código.
* Mejorar la claridad de las explicaciones y la documentación.

Todas las decisiones algorítmicas, la implementación del código, las pruebas y la validación final fueron realizadas manualmente por el autor.

## Notas
* El programa gestiona correctamente errores de entrada, números duplicados y desbordamientos de enteros.
* Si la entrada ya está ordenada, no se imprime ninguna instrucción.
* Toda la memoria reservada se libera antes de finalizar el programa.
