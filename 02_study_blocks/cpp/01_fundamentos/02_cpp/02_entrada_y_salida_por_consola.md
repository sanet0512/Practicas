# Entrada y salida por consola

La forma más visible de mis programas actuales es la consola. A través de ella el programa se comunica con la persona que lo usa. En C++ eso se hace sobre todo con `std::cout`, `std::cin` y en algún caso `std::getline`.

`std::cout` sirve para mostrar mensajes y resultados. No solo imprime valores; también construye el contexto de uso. Cuando el texto que acompaña a la entrada es claro, la persona que usa el programa entiende mejor qué tiene que escribir y en qué unidad o formato.

`std::cin` se usa para leer datos estructurados como números o palabras sueltas. Funciona bien cuando la entrada tiene un formato corto y limpio. En mis katas aparece continuamente porque la mayor parte de los ejercicios piden uno o varios números.

`std::getline` cambia el tipo de lectura porque captura una línea completa. Eso la hace útil cuando quiero aceptar espacios, como en un nombre completo o una frase. Ya la usé para trabajar con texto real en lugar de palabras aisladas.

La teoría importante aquí es que la entrada no es neutra. Cada forma de leer presupone un tipo de dato y un formato de uso. Elegir la herramienta correcta mejora tanto la experiencia de la persona que usa el programa como la claridad del programa.
