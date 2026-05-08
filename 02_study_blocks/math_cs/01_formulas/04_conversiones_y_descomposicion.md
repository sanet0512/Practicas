# Conversiones y descomposicion

## Celsius a Fahrenheit

```text
F = (C * 9 / 5) + 32
```

Esta formula convierte una temperatura de una escala a otra.

En tus ejercicios se aplico en:

- `kata_007_celsius_a_fahrenheit`

Desglosada se entiende mejor:

```text
proporcion = C * 9 / 5
F = proporcion + 32
```

## Metros a centimetros y milimetros

```text
cm = metros * 100
mm = metros * 1000
```

Aqui no hay una sola formula, sino dos conversiones desde la misma unidad base.

En tus ejercicios se aplico en:

- `kata_008_metros_a_cm_y_mm`

## Tiempo total en segundos

```text
total_segundos = horas * 3600 + minutos * 60 + segundos
```

La idea es convertir todo a una sola unidad antes de sumar.

En tus ejercicios se aplico en:

- `kata_015_tiempo_total_segundos`

Aqui la separacion por pasos es muy recomendable:

```text
segundos_horas = horas * 3600
segundos_minutos = minutos * 60
total = segundos_horas + segundos_minutos + segundos
```

Si algo sale raro, puedes revisar cada conversion por separado.

## Segundos a horas, minutos y segundos

```text
horas = total / 3600
resto = total % 3600
minutos = resto / 60
segundos = resto % 60
```

Aqui no solo conviertes: tambien descompones una cantidad total en bloques y sobrantes.

En tus ejercicios se aplico en:

- `kata_023_conversion_tiempo`

La fuerza de esta formula no esta en una sola expresion, sino en su secuencia de pasos.

## Dias a anos, meses y dias

```text
anos = dias / 365
resto = dias % 365
meses = resto / 30
dias_finales = resto % 30
```

Se usa un criterio simplificado: `1 ano = 365 dias` y `1 mes = 30 dias`.

En tus ejercicios se aplico en:

- `kata_016_dias_a_anos_meses_dias`

Este es un ejemplo muy claro de por que no conviene forzar todo en una sola linea. La formula real aqui es una descomposicion encadenada, y se entiende mejor precisamente porque esta separada.
