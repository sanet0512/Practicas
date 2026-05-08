# Includes y biblioteca estandar

En C++ no todas las herramientas vienen disponibles automaticamente. Por eso usas `#include` para indicar que partes de la biblioteca estandar quieres incorporar al programa.

`#include <iostream>` es el que mas se repite en tus ejercicios porque trabajas con consola. Gracias a ese include puedes usar la entrada y la salida basicas.

`#include <string>` aparece cuando necesitas trabajar con texto como un tipo real del lenguaje. En tus katas eso ocurre cuando lees nombres o frases completas.

`#include <cmath>` aparece cuando el problema necesita operaciones matematicas que no son solo suma, resta, multiplicacion o division. La raiz cuadrada en hipotenusa, distancia entre dos puntos y formula cuadratica ya depende de esa biblioteca.

`#include <numbers>` aparece cuando quieres usar constantes matematicas con mas precision, como `std::numbers::pi`. Eso es mejor que escribir un valor aproximado a mano, porque el codigo queda mas claro y menos improvisado.

La idea general es simple: la biblioteca estandar no es decoracion. Es el conjunto de herramientas ya resueltas que el lenguaje te ofrece. Aprender a reconocer que include necesitas es parte de aprender a pensar en C++.
