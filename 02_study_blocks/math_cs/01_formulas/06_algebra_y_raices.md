# Álgebra y raíces

## Hipotenusa

```text
hipotenusa = sqrt(a^2 + b^2)
```

Es el teorema de Pitágoras aplicado a un triángulo rectángulo.

Lo apliqué en:

- `kata_017_hipotenusa`

En código es más claro así:

```text
a2 = a * a
b2 = b * b
suma = a2 + b2
hipotenusa = sqrt(suma)
```

Eso deja ver exactamente donde podría estar un error.

## Distancia entre dos puntos

```text
d = sqrt((x2 - x1)^2 + (y2 - y1)^2)
```

Matematicamente es una extension de Pitágoras en el plano.

Lo apliqué en:

- `kata_019_distancia_dos_puntos`

La forma desglosada es especialmente útil:

```text
dx = x2 - x1
dy = y2 - y1
dx2 = dx * dx
dy2 = dy * dy
d = sqrt(dx2 + dy2)
```

Si intentas hacerlo todo de una vez, es más fácil perder un signo o mezclar coordenadas.

## Evaluación de una ecuación cuadrática

```text
y = ax^2 + bx + c
```

Aquí no busco raíces. Solo calculo el valor de la expresión para un `x` dado.

Lo apliqué en:

- `kata_018_ecuacion_segundo_grado`

Desglose recomendado:

```text
termino1 = a * x * x
termino2 = b * x
y = termino1 + termino2 + c
```

Esto ayuda a revisar si el error está en el término cuadrático, en el lineal o en la suma final.

## Fórmula cuadrática o Bhaskara

```text
x = (-b +- sqrt(b^2 - 4ac)) / 2a
```

Sirve para encontrar las raíces de una ecuación cuadrática.

Lo apliqué en:

- `kata_025_bhaskara`
- `kata_029_Formula_cuadratica`

La parte clave es el discriminante:

```text
delta = b^2 - 4ac
```

Según su valor:

- si `delta < 0`, no hay soluciones reales
- si `delta = 0`, hay una sola raíz real repetida
- si `delta > 0`, hay dos soluciones reales

La forma más sana de programarla es por pasos:

```text
delta = b*b - 4*a*c
raiz_delta = sqrt(delta)
denominador = 2*a
x1 = (-b + raiz_delta) / denominador
x2 = (-b - raiz_delta) / denominador
```

En `kata_025_bhaskara` ya aparece bien la idea de separar el discriminante y validar casos. En `kata_029_Formula_cuadratica` también separaste partes importantes como discriminante, raíz y denominador. Ese enfoque es bueno porque precisamente hace visible la fórmula y facilita detectar errores.
