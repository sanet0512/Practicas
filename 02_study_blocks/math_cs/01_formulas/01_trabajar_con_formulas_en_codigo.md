# Trabajar con fórmulas en código

Una fórmula matemática no deja de ser correcta por escribirla toda de una vez, pero en programación casi siempre es más seguro y más claro desglosarla. Cuando separo una fórmula en pasos, puedo revisar cada parte por separado y encontrar más rápido si el error está en una multiplicación, en una división, en una resta o en una raíz.

Por ejemplo, en papel puedo escribir el área del triángulo así:

```text
area = (base * altura) / 2
```

Eso es válido. Pero en código muchas veces se entiende mejor así:

```text
producto = base * altura
area = producto / 2
```

El resultado es el mismo, pero la segunda forma tiene ventajas prácticas:

- me deja inspeccionar valores intermedios
- me permite imprimir cada paso si algo falla
- reduce el riesgo de perderte en fórmulas largas
- ayuda a detectar si el error viene de los datos o de la operación

Esto se vuelve todavía más importante cuando la fórmula crece. En Bhaskara, por ejemplo, es mucho más claro calcular primero el discriminante, luego la raíz y luego el denominador que intentar razonar toda la expresión de una sola vez.

```text
delta = b^2 - 4ac
raiz = sqrt(delta)
denominador = 2a
x1 = (-b + raiz) / denominador
x2 = (-b - raiz) / denominador
```

Esa forma de pensar ya aparece en mis ejercicios aunque no siempre de manera completa. En varios katas hice cálculos directos dentro de la salida, y en otros ya separaste pasos en variables. Las dos opciones sirven, pero cuando la fórmula tiene varias capas o puede fallar por algún caso borde, desglosar suele ser la mejor decisión.

Una idea útil para cualquier fórmula en código es esta:

1. Entender que significa cada simbolo.
2. Confirmar las unidades de cada dato.
3. Separar la fórmula en partes naturales.
4. Revisar si hay divisiones por cero, raíces imposibles o datos sin sentido.
5. Solo al final unir el resultado final.

En resumen: una fórmula matemática puede verse compacta en el cuaderno, pero en código suele ser mejor volverla transparente.
