# Estructura minima de un programa

En tus ejercicios de C++ ya se repite una forma base de trabajo. El programa incluye lo necesario, entra por `main()`, declara variables, pide datos, realiza un calculo y muestra un resultado. Esa estructura se ha convertido en tu patron inicial y es buena senal porque te da un flujo estable para pensar.

`main()` es el punto de entrada del programa. Es donde comienza la ejecucion. En esta etapa casi todo vive dentro de esa funcion porque los ejercicios son pequenos, pero incluso asi ya puedes ver que `main()` representa el recorrido principal del problema.

Antes de `main()` suelen aparecer los `#include`. Esas lineas indican que partes de la biblioteca estandar quieres usar. Si vas a leer y escribir por consola, necesitas herramientas de entrada y salida. Si vas a trabajar con texto, matematicas o constantes especiales, necesitas incluir lo correspondiente.

La estructura minima no es importante solo por costumbre. Te obliga a pensar el programa en capas: que necesito para construirlo, donde empieza, que datos voy a guardar, que voy a calcular y como voy a presentar el resultado.

Mientras los ejercicios sigan siendo pequenos, esta estructura te basta. Mas adelante aprenderas a dividir mejor responsabilidades, pero primero conviene dominar este esqueleto simple.
