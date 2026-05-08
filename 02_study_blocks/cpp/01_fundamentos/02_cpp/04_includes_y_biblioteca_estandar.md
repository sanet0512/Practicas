# Includes y biblioteca estándar

En C++ no todas las herramientas vienen disponibles automáticamente. Por eso uso `#include` para indicar qué partes de la biblioteca estándar quiero incorporar al programa.

`#include <iostream>` es el que más se repite en mis ejercicios porque trabajas con consola. Gracias a ese include puedo usar la entrada y la salida básicas.

`#include <string>` aparece cuando necesito trabajar con texto como un tipo real del lenguaje. En mis katas eso ocurre cuando leo nombres o frases completas.

`#include <cmath>` aparece cuando el problema necesita operaciones matemáticas que no son solo suma, resta, multiplicación o división. La raíz cuadrada en hipotenusa, distancia entre dos puntos y fórmula cuadrática ya depende de esa biblioteca.

`#include <numbers>` aparece cuando quiero usar constantes matemáticas con más precisión, como `std::numbers::pi`. Eso es mejor que escribir un valor aproximado a mano, porque el código queda más claro y menos improvisado.

La idea general es simple: la biblioteca estándar no es decoración. Es el conjunto de herramientas ya resueltas que el lenguaje me ofrece. Aprender a reconocer qué include necesito es parte de aprender a pensar en C++.
