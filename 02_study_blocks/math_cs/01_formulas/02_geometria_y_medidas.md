# Geometria y medidas

## Area del rectangulo

```text
area = base * altura
```

Esta formula mide la superficie de un rectangulo. La idea es simple: una dimension se multiplica por la otra.

En tus ejercicios se aplico en:

- `kata_000_legacy_basics`
- `kata_014_area_total_figuras`

En codigo conviene separarla asi cuando quieres revisar mejor el proceso:

```text
area_rectangulo = base * altura
```

Aqui no hace falta mucho mas, pero aun asi conviene separar bien los nombres de las variables para no mezclar base y altura de figuras distintas.

## Area del triangulo

```text
area = (base * altura) / 2
```

La mitad aparece porque un triangulo con la misma base y altura ocupa la mitad del area de un rectangulo equivalente.

En tus ejercicios se aplico en:

- `Kata_002_Triangulo`
- `kata_014_area_total_figuras`

Desglosarla ayuda si quieres comprobar el producto antes de dividir:

```text
producto = base * altura
area_triangulo = producto / 2
```

Esto sirve para ver si el error esta en la lectura de datos o en la ultima division.

## Area del circulo

```text
area = pi * r^2
```

Esta formula usa el radio y la constante `pi`. El radio va al cuadrado porque estas midiendo superficie, no solo longitud.

En tus ejercicios se aplico en:

- `Kata_003_Circulo`

Forma mas clara en codigo:

```text
radio_cuadrado = r * r
area = pi * radio_cuadrado
```

Aunque `pi * r * r` funciona, separar el cuadrado hace mas visible la idea matematica.

## Perimetro del rectangulo

```text
perimetro = 2 * (base + altura)
```

El perimetro suma todos los lados. Como en un rectangulo hay dos bases y dos alturas, puedes expresarlo como dos veces la suma de ambas.

En tus ejercicios se aplico en:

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

El volumen del cilindro sale de tomar el area de la base circular y multiplicarla por la altura.

En tus ejercicios se aplico en:

- `kata_028_volumen_cilindro_costo`

Es mejor verlo en dos pasos:

```text
area_base = pi * r * r
volumen = area_base * h
```

Asi entiendes mejor que el volumen no aparece de la nada: sale de una base geometrica conocida y una altura.
