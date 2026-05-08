# Curiosidades y primeras buenas prácticas

## `sqrt` no aparece por arte de magia


```cpp
#include <cmath>
```

Y luego usarla normalmente como:

```cpp
std::sqrt(valor)
```

Esto ya me apareció en:

- `kata_017_hipotenusa`
- `kata_019_distancia_dos_puntos`
- `kata_025_bhaskara`
- `kata_029_Formula_cuadratica`

La curiosidad útil aquí es que no basta con "saber la fórmula matemática". En C++ también tengo que saber de dónde viene la herramienta. `sqrt` pertenece a la biblioteca matemática, por eso se trae con `<cmath>`.

## `pi` moderna: mejor `std::numbers::pi`

Una costumbre vieja muy común es escribir algo como:

```cpp
3.14
3.1416
```

Eso funciona, pero no es la mejor opción si ya tengo disponible la constante formal de la biblioteca estándar:

```cpp
#include <numbers>
std::numbers::pi
```

Esto ya lo apliqué en:

- `Kata_003_Circulo`
- `kata_028_volumen_cilindro_costo`

La ventaja no es solo "tener más decimales". También hace el código más expresivo. Cuando alguien ve `std::numbers::pi`, entiende de inmediato que estoy usando la constante matemática oficial, no una aproximación escrita a mano.

Dato importante: `std::numbers::pi` es una comodidad moderna de C++20. Si el proyecto compila con un estándar más viejo, esa opción puede no existir.

## Mejor `std::sqrt(x * x)` que `pow(x, 2)` cuando solo quiero el cuadrado

En `kata_017_hipotenusa` usé `pow(a, 2)` y `pow(b, 2)`. Eso funciona, pero para elevar al cuadrado una variable normal, suele ser más simple y más legible hacer:

```cpp
a * a
b * b
```

Por ejemplo:

```cpp
double a2 = a * a;
double b2 = b * b;
double c = std::sqrt(a2 + b2);
```

No es que `pow` esté mal. Solo que para cuadrados enteros y sencillos, multiplicar directamente suele ser más claro y evita ruido mental.

## `std::cin >> a >> b >> c;` también es una mejora pequeña

En varios ejercicios ya mezclé lectura una por una y lectura encadenada. Por ejemplo, en `kata_006_promedio_tres_numeros` usé:

```cpp
std::cin >> a >> b >> c;
```

Eso es bueno cuando varios datos del mismo tipo se leen seguidos. Hace el código más corto sin perder claridad. No es "más moderno" por ser nuevo, pero sí es una forma más limpia frente a repetir tres líneas casi idénticas.

## `const` empieza a importar antes de lo que parece

En `kata_001_input_validacion` ya aparece esto:

```cpp
const std::string nombre = pedir_texto_no_vacio(...);
```

Eso significa: una vez obtenido el nombre, no pienso cambiarlo. Es una práctica buena porque deja clara la intención del programa. `const` no solo protege valores; también mejora lectura.

## Funciones pequeñas ya son un salto de calidad

También en `kata_001_input_validacion` creé una función para pedir texto no vacío. Eso ya es una buena práctica moderna en el sentido correcto: sacar responsabilidad de `main()` cuando una tarea tiene identidad propia.

No hace falta esperar a programas gigantes para usar funciones. En realidad conviene empezar pronto, justo cuando una tarea ya merece nombre propio.

## `namespace {}` en un archivo `.cpp`

En ese mismo kata aparece:

```cpp
namespace {
  // ...
}
```

Eso sirve para dejar elementos limitados a ese archivo fuente. Es una forma limpia de decir: esta función es solo interna, no forma parte de una interfaz pública.

Para mi nivel actual no hace falta abusar de esto, pero está bien reconocerlo porque es una costumbre más fina que simplemente dejar todo global.

## `std::endl` funciona, pero `'\n'` no siempre es peor

He usado muchísimo `std::endl`. Está bien y es común al empezar. Pero conviene saber una curiosidad: `std::endl` no solo hace salto de línea, también fuerza el vaciado del buffer.

Muchas veces basta con:

```cpp
'\n'
```

o

```cpp
"\\n"
```

Si solo quiero un salto de línea, `'\n'` suele ser suficiente y más ligero. No es una obsesión para mis programas pequeños, pero está bien conocer la diferencia desde pronto.

## Calcular dentro de `cout` no siempre es la mejor idea

En varios katas hice algo así:

```cpp
std::cout << x + (x * 0.19) << std::endl;
```

Eso puede valer para cuentas cortas. Pero cuando una fórmula crece, es mejor separar:

```cpp
double iva = x * 0.19;
double total = x + iva;
std::cout << total << '\n';
```

La ventaja es clara:

- leo mejor el código
- puedo imprimir valores intermedios
- detecto errores más rápido
- dejo claro qué significa cada paso

## Nombres expresivos ganan a nombres cortos

Todavía aparecen nombres como `x`, `M`, `T` o `d`. No están prohibidos, pero en ejercicios reales casi siempre conviene preferir nombres con significado:

```cpp
precio
metros
tiempo
distancia
```

Esto no es exactamente una "feature moderna", pero si una buena práctica que vuelve mi código más actual, más mantenible y menos improvisado.
