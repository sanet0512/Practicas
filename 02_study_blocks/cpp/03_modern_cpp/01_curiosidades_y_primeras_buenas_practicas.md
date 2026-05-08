# Curiosidades y primeras buenas practicas

## `sqrt` no aparece por arte de magia

Si quieres usar raiz cuadrada en C++, necesitas incluir la cabecera correcta:

```cpp
#include <cmath>
```

Y luego usarla normalmente como:

```cpp
std::sqrt(valor)
```

Esto ya te aparecio en:

- `kata_017_hipotenusa`
- `kata_019_distancia_dos_puntos`
- `kata_025_bhaskara`
- `kata_029_Formula_cuadratica`

La curiosidad util aqui es que no basta con "saber la formula matematica". En C++ tambien tienes que saber de donde viene la herramienta. `sqrt` pertenece a la biblioteca matematica, por eso se trae con `<cmath>`.

## `pi` moderna: mejor `std::numbers::pi`

Una costumbre vieja muy comun es escribir algo como:

```cpp
3.14
3.1416
```

Eso funciona, pero no es la mejor opcion si ya tienes disponible la constante formal de la biblioteca estandar:

```cpp
#include <numbers>
std::numbers::pi
```

Esto ya lo aplicaste en:

- `Kata_003_Circulo`
- `kata_028_volumen_cilindro_costo`

La ventaja no es solo "tener mas decimales". Tambien hace el codigo mas expresivo. Cuando alguien ve `std::numbers::pi`, entiende de inmediato que estas usando la constante matematica oficial, no una aproximacion escrita a mano.

Dato importante: `std::numbers::pi` es una comodidad moderna de C++20. Si el proyecto compila con un estandar mas viejo, esa opcion puede no existir.

## Mejor `std::sqrt(x * x)` que `pow(x, 2)` cuando solo quieres el cuadrado

En `kata_017_hipotenusa` usaste `pow(a, 2)` y `pow(b, 2)`. Eso funciona, pero para elevar al cuadrado una variable normal, suele ser mas simple y mas legible hacer:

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

No es que `pow` este mal. Solo que para cuadrados enteros y sencillos, multiplicar directamente suele ser mas claro y evita ruido mental.

## `std::cin >> a >> b >> c;` tambien es una mejora pequena

En varios ejercicios ya mezclaste lectura una por una y lectura encadenada. Por ejemplo, en `kata_006_promedio_tres_numeros` usaste:

```cpp
std::cin >> a >> b >> c;
```

Eso es bueno cuando varios datos del mismo tipo se leen seguidos. Hace el codigo mas corto sin perder claridad. No es "mas moderno" por ser nuevo, pero si es una forma mas limpia frente a repetir tres lineas casi identicas.

## `const` empieza a importar antes de lo que parece

En `kata_001_input_validacion` ya aparece esto:

```cpp
const std::string nombre = pedir_texto_no_vacio(...);
```

Eso significa: una vez obtenido el nombre, no pienso cambiarlo. Es una practica buena porque deja clara la intencion del programa. `const` no solo protege valores; tambien mejora lectura.

## Funciones pequenas ya son un salto de calidad

Tambien en `kata_001_input_validacion` creaste una funcion para pedir texto no vacio. Eso ya es una buena practica moderna en el sentido correcto: sacar responsabilidad de `main()` cuando una tarea tiene identidad propia.

No hace falta esperar a programas gigantes para usar funciones. En realidad conviene empezar pronto, justo cuando una tarea ya merece nombre propio.

## `namespace {}` en un archivo `.cpp`

En ese mismo kata aparece:

```cpp
namespace {
  // ...
}
```

Eso sirve para dejar elementos limitados a ese archivo fuente. Es una forma limpia de decir: esta funcion es solo interna, no forma parte de una interfaz publica.

Para tu nivel actual no hace falta abusar de esto, pero esta bien reconocerlo porque es una costumbre mas fina que simplemente dejar todo global.

## `std::endl` funciona, pero `'\n'` no siempre es peor

Has usado muchisimo `std::endl`. Esta bien y es comun al empezar. Pero conviene saber una curiosidad: `std::endl` no solo hace salto de linea, tambien fuerza el vaciado del buffer.

Muchas veces basta con:

```cpp
'\n'
```

o

```cpp
"\\n"
```

Si solo quieres un salto de linea, `'\n'` suele ser suficiente y mas ligero. No es una obsesion para tus programas pequenos, pero esta bien conocer la diferencia desde pronto.

## Calcular dentro de `cout` no siempre es la mejor idea

En varios katas hiciste algo asi:

```cpp
std::cout << x + (x * 0.19) << std::endl;
```

Eso puede valer para cuentas cortas. Pero cuando una formula crece, es mejor separar:

```cpp
double iva = x * 0.19;
double total = x + iva;
std::cout << total << '\n';
```

La ventaja es clara:

- lees mejor el codigo
- puedes imprimir valores intermedios
- detectas errores mas rapido
- dejas claro que significa cada paso

## Nombres expresivos ganan a nombres cortos

Todavia aparecen nombres como `x`, `M`, `T` o `d`. No estan prohibidos, pero en ejercicios reales casi siempre conviene preferir nombres con significado:

```cpp
precio
metros
tiempo
distancia
```

Esto no es exactamente una "feature moderna", pero si una buena practica que vuelve tu codigo mas actual, mas mantenible y menos improvisado.
