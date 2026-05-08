# Geometría y medidas

## Área del rectángulo

```text
area = base * altura
```

Esta fórmula mide la superficie de un rectángulo. La idea es simple: una dimension se multiplica por la otra.

Lo apliqué en:

- `kata_000_legacy_basics`
- `kata_014_area_total_figuras`

En código conviene separarla así cuando quiero revisar mejor el proceso:

```text
area_rectangulo = base * altura
```

Aquí no hace falta mucho más, pero aun así conviene separar bien los nombres de las variables para no mezclar base y altura de figuras distintas.

## Área del triángulo

```text
area = (base * altura) / 2
```

La mitad aparece porque un triángulo con la misma base y altura ocupa la mitad del área de un rectángulo equivalente.

Lo apliqué en:

- `Kata_002_Triangulo`
- `kata_014_area_total_figuras`

Desglosarla ayuda 
```text
producto = base * altura
area_triangulo = producto / 2
```

Esto sirve para ver si el error está en la lectura de datos o en la última división.

## Área del círculo

```text
area = pi * r^2
```

Esta fórmula usa el radio y la constante `pi`. El radio va al cuadrado porque estas midiendo superficie, no solo longitud.

Lo apliqué en:

- `Kata_003_Circulo`

Forma más clara en código:

```text
radio_cuadrado = r * r
area = pi * radio_cuadrado
```

Aunque `pi * r * r` funciona, separar el cuadrado hace más visible la idea matemática.

## Perímetro del rectángulo

```text
perimetro = 2 * (base + altura)
```

El perímetro suma todos los lados. Como en un rectángulo hay dos bases y dos alturas, puedo expresarlo como dos veces la suma de ambas.

Lo apliqué en:

- `kata_004_perimetro_rectangulo`

Forma desglosada:

```text
suma_lados = base + altura
perimetro = 2 * suma_lados
```

## Volumen del cilindro

```text
volumen = pi * r^2 * h
```

El volumen del cilindro sale de tomar el área de la base circular y multiplicarla por la altura.

Lo apliqué en:

- `kata_028_volumen_cilindro_costo`

Es mejor verlo en dos pasos:

```text
area_base = pi * r * r
volumen = area_base * h
```

Así entiendes mejor que el volumen no aparece de la nada: sale de una base geometrica conocida y una altura.
