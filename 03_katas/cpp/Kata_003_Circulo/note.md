# Notas

En este ejercicio se usa `#include <numbers>` para poder trabajar con `std::numbers::pi`, que es la constante de `pi` incluida en la biblioteca estándar. Eso es mejor que escribir un valor manual como `3.14` o `3.1416`, porque evita aproximaciones pobres y además acostumbra a usar herramientas modernas del lenguaje.

Aquí uno de los puntos más valiosos no es solo calcular el área, sino empezar a reconocer cuándo conviene apoyarse en la biblioteca estándar. Aprender a usar `numbers` y `pi` ayuda a escribir código más claro, más preciso y más expresivo.

La fórmula usada en el programa es correcta: `area = pi * r * r`. También está bien que el radio y el área estén guardados en variables `double`, ya que permiten trabajar con decimales sin limitar el ejercicio a números enteros.

Como mejora, todavía puede faltar validar la entrada por si la persona que usa el programa escribe texto en vez de un número. También convendría revisar que el radio no sea negativo, porque aunque el programa hoy lo aceptaría, ese valor no tendría sentido para este problema.

Nota técnica: `std::numbers::pi` forma parte del estándar moderno de C++, pero específicamente desde C++20, no desde C++17.
