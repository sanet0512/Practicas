# Trabajar con formulas en codigo

Una formula matematica no deja de ser correcta por escribirla toda de una vez, pero en programacion casi siempre es mas seguro y mas claro desglosarla. Cuando separas una formula en pasos, puedes revisar cada parte por separado y encontrar mas rapido si el error esta en una multiplicacion, en una division, en una resta o en una raiz.

Por ejemplo, en papel puedes escribir el area del triangulo asi:

```text
area = (base * altura) / 2
```

Eso es valido. Pero en codigo muchas veces se entiende mejor asi:

```text
producto = base * altura
area = producto / 2
```

El resultado es el mismo, pero la segunda forma tiene ventajas practicas:

- te deja inspeccionar valores intermedios
- te permite imprimir cada paso si algo falla
- reduce el riesgo de perderte en formulas largas
- ayuda a detectar si el error viene de los datos o de la operacion

Esto se vuelve todavia mas importante cuando la formula crece. En Bhaskara, por ejemplo, es mucho mas claro calcular primero el discriminante, luego la raiz y luego el denominador que intentar razonar toda la expresion de una sola vez.

```text
delta = b^2 - 4ac
raiz = sqrt(delta)
denominador = 2a
x1 = (-b + raiz) / denominador
x2 = (-b - raiz) / denominador
```

Esa forma de pensar ya aparece en tus ejercicios aunque no siempre de manera completa. En varios katas hiciste calculos directos dentro de la salida, y en otros ya separaste pasos en variables. Las dos opciones sirven, pero cuando la formula tiene varias capas o puede fallar por algun caso borde, desglosar suele ser la mejor decision.

Una idea util para cualquier formula en codigo es esta:

1. Entender que significa cada simbolo.
2. Confirmar las unidades de cada dato.
3. Separar la formula en partes naturales.
4. Revisar si hay divisiones por cero, raices imposibles o datos sin sentido.
5. Solo al final unir el resultado final.

En resumen: una formula matematica puede verse compacta en el cuaderno, pero en codigo suele ser mejor volverla transparente.
