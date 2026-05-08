# Entrada y salida por consola

La forma mas visible de tus programas actuales es la consola. A traves de ella el programa se comunica con la persona que lo usa. En C++ eso se hace sobre todo con `std::cout`, `std::cin` y en algun caso `std::getline`.

`std::cout` sirve para mostrar mensajes y resultados. No solo imprime valores; tambien construye el contexto de uso. Cuando el texto que acompana a la entrada es claro, el usuario entiende mejor que debe escribir y en que unidad o formato.

`std::cin` se usa para leer datos estructurados como numeros o palabras sueltas. Funciona bien cuando la entrada tiene un formato corto y limpio. En tus katas aparece continuamente porque la mayor parte de los ejercicios piden uno o varios numeros.

`std::getline` cambia el tipo de lectura porque captura una linea completa. Eso la hace util cuando quieres aceptar espacios, como en un nombre completo o una frase. Ya la usaste para trabajar con texto real en lugar de palabras aisladas.

La teoria importante aqui es que la entrada no es neutra. Cada forma de leer presupone un tipo de dato y un formato de uso. Elegir la herramienta correcta mejora tanto la experiencia del usuario como la claridad del programa.
