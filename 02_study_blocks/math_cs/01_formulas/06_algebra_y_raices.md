# Algebra y raices

## Hipotenusa

```text
hipotenusa = sqrt(a^2 + b^2)
```

Es el teorema de Pitagoras aplicado a un triangulo rectangulo.

En tus ejercicios se aplico en:

- `kata_017_hipotenusa`

En codigo es mas claro asi:

```text
a2 = a * a
b2 = b * b
suma = a2 + b2
hipotenusa = sqrt(suma)
```

Eso deja ver exactamente donde podria estar un error.

## Distancia entre dos puntos

```text
d = sqrt((x2 - x1)^2 + (y2 - y1)^2)
```

Matematicamente es una extension de Pitagoras en el plano.

En tus ejercicios se aplico en:

- `kata_019_distancia_dos_puntos`

La forma desglosada es especialmente util:

```text
dx = x2 - x1
dy = y2 - y1
dx2 = dx * dx
dy2 = dy * dy
d = sqrt(dx2 + dy2)
```

Si intentas hacerlo todo de una vez, es mas facil perder un signo o mezclar coordenadas.

## Evaluacion de una ecuacion cuadratica

```text
y = ax^2 + bx + c
```

Aqui no buscas raices. Solo calculas el valor de la expresion para un `x` dado.

En tus ejercicios se aplico en:

- `kata_018_ecuacion_segundo_grado`

Desglose recomendado:

```text
termino1 = a * x * x
termino2 = b * x
y = termino1 + termino2 + c
```

Esto ayuda a revisar si el error esta en el termino cuadratico, en el lineal o en la suma final.

## Formula cuadratica o Bhaskara

```text
x = (-b +- sqrt(b^2 - 4ac)) / 2a
```

Sirve para encontrar las raices de una ecuacion cuadratica.

En tus ejercicios se aplico en:

- `kata_025_bhaskara`
- `kata_029_Formula_cuadratica`

La parte clave es el discriminante:

```text
delta = b^2 - 4ac
```

Segun su valor:

- si `delta < 0`, no hay soluciones reales
- si `delta = 0`, hay una sola raiz real repetida
- si `delta > 0`, hay dos soluciones reales

La forma mas sana de programarla es por pasos:

```text
delta = b*b - 4*a*c
raiz_delta = sqrt(delta)
denominador = 2*a
x1 = (-b + raiz_delta) / denominador
x2 = (-b - raiz_delta) / denominador
```

En `kata_025_bhaskara` ya aparece bien la idea de separar el discriminante y validar casos. En `kata_029_Formula_cuadratica` tambien separaste partes importantes como discriminante, raiz y denominador. Ese enfoque es bueno porque precisamente hace visible la formula y facilita detectar errores.
