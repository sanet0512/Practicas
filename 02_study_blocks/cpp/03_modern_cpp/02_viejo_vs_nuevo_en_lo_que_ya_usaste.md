# Viejo vs nuevo en lo que ya usaste

## `using namespace std;` frente a `std::`

En `Kata_002_Triangulo` aparece:

```cpp
using namespace std;
```

Eso fue muy comun y todavia se ve mucho en ejemplos pequenos. Pero en codigo mas cuidado suele preferirse escribir `std::cout`, `std::cin`, `std::string` y compania de forma explicita.

La razon es simple: evita mezclar nombres del espacio estandar con nombres propios y deja mas claro de donde viene cada cosa.

Para ejercicios pequenos no es un drama, pero la costumbre mas sana a largo plazo es evitar `using namespace std;` en archivos normales.

## Aproximacion manual de `pi` frente a constante estandar

Viejo:

```cpp
double pi = 3.1416;
```

Mas actual:

```cpp
#include <numbers>
double area = std::numbers::pi * r * r;
```

La segunda opcion comunica mejor la intencion y evita depender de una aproximacion inventada a mano.

## `pow(x, 2)` frente a `x * x`

Viejo o mas pesado para este caso:

```cpp
pow(x, 2)
```

Mas claro para cuadrados simples:

```cpp
x * x
```

Esto no significa que `pow` sea mala. Solo que no siempre es la herramienta mas limpia para problemas sencillos.

## Todo en una linea frente a pasos intermedios

Viejo habito de principiante:

```cpp
std::cout << (-b + std::sqrt((b * b) - (4 * a * c))) / (2 * a) << '\n';
```

Mas claro:

```cpp
double delta = (b * b) - (4 * a * c);
double raiz_delta = std::sqrt(delta);
double denominador = 2 * a;
double x1 = (-b + raiz_delta) / denominador;
```

La segunda forma suele ser mejor porque se puede revisar, explicar y depurar. Esto encaja directamente con lo que ya viste en matematicas: una formula larga suele ser mas segura cuando se descompone.

## Enteros por costumbre frente a tipo correcto

En algunos ejercicios como promedio o velocidad usaste `int` donde el problema realmente podia necesitar decimales. Eso es muy comun al empezar.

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

La practica buena no es usar siempre `double`, sino usar el tipo que representa mejor el problema real.

## Escribir solo para que compile frente a escribir para entender

Una forma vieja de aprender C++ es obsesionarse con que el programa "funcione" aunque quede crudo. La forma mas sana es pedirte tambien claridad minima:

- nombres con significado
- formulas separadas cuando hace falta
- validaciones basicas
- includes correctos
- tipos adecuados

Eso ya es una mejora de calidad aunque el programa siga siendo pequeno.

## Lo viejo no siempre esta mal

Tambien conviene no caer en el extremo contrario. Que algo sea viejo no significa que sea inutil. `std::cout`, `std::cin`, `std::sqrt`, una multiplicacion directa o una condicion sencilla siguen siendo completamente validos.

La pregunta util no es "esto es nuevo o viejo". La pregunta util es:

- se entiende bien
- representa bien el problema
- evita errores innecesarios
- usa la herramienta correcta

Si la respuesta es si, entonces vas por buen camino.
