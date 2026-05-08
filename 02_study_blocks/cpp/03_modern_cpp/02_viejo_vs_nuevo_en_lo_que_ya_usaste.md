# Viejo vs nuevo en lo que ya usé

## `using namespace std;` frente a `std::`

En `Kata_002_Triangulo` aparece:

```cpp
using namespace std;
```

Eso fue muy común y todavía se ve mucho en ejemplos pequeños. Pero en código más cuidado suele preferirse escribir `std::cout`, `std::cin`, `std::string` y compañía de forma explícita.

La razón es simple: evita mezclar nombres del espacio estándar con nombres propios y deja más claro de dónde viene cada cosa.

Para ejercicios pequeños no es un drama, pero la costumbre más sana a largo plazo es evitar `using namespace std;` en archivos normales.

## Aproximación manual de `pi` frente a constante estándar

Viejo:

```cpp
double pi = 3.1416;
```

Más actual:

```cpp
#include <numbers>
double area = std::numbers::pi * r * r;
```

La segunda opción comunica mejor la intención y evita depender de una aproximación inventada a mano.

## `pow(x, 2)` frente a `x * x`

Viejo o más pesado para este caso:

```cpp
pow(x, 2)
```

Más claro para cuadrados simples:

```cpp
x * x
```

Esto no significa que `pow` sea mala. Solo que no siempre es la herramienta más limpia para problemas sencillos.

## Todo en una línea frente a pasos intermedios

Viejo habito de principiante:

```cpp
std::cout << (-b + std::sqrt((b * b) - (4 * a * c))) / (2 * a) << '\n';
```

Más claro:

```cpp
double delta = (b * b) - (4 * a * c);
double raiz_delta = std::sqrt(delta);
double denominador = 2 * a;
double x1 = (-b + raiz_delta) / denominador;
```

La segunda forma suele ser mejor porque se puede revisar, explicar y depurar. Esto encaja directamente con lo que ya viste en matemáticas: una fórmula larga suele ser más segura cuando se descompone.

## Enteros por costumbre frente a tipo correcto

En algunos ejercicios como promedio o velocidad usé `int` donde el problema realmente podia necesitar decimales. Eso es muy común al empezar.

Viejo habito:

```cpp
int distancia;
int tiempo;
int velocidad = distancia / tiempo;
```

Mejor cuando el dominio lo pide:

```cpp
double distancia;
double tiempo;
double velocidad = distancia / tiempo;
```

La práctica buena no es usar siempre `double`, sino usar el tipo que representa mejor el problema real.

## Escribir solo para que compile frente a escribir para entender

Una forma vieja de aprender C++ es obsesionarse con que el programa "funcione" aunque quede crudo. La forma más sana es pedirte también claridad mínima:

- nombres con significado
- fórmulas separadas cuando hace falta
- validaciones básicas
- includes correctos
- tipos adecuados

Eso ya es una mejora de calidad aunque el programa siga siendo pequeño.

## Lo viejo no siempre está mal

También conviene no caer en el extremo contrario. Que algo sea viejo no significa que sea inútil. `std::cout`, `std::cin`, `std::sqrt`, una multiplicación directa o una condición sencilla siguen siendo completamente válidos.

La pregunta útil no es "esto es nuevo o viejo". La pregunta útil es:

- se entiende bien
- representa bien el problema
- evita errores innecesarios
- usa la herramienta correcta

Si la respuesta es si, entonces vas por buen camino.
