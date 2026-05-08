# Conversiones y descomposicion

## Celsius a Fahrenheit

```text
F = (C * 9 / 5) + 32
```

Esta fórmula convierte una temperatura de una escala a otra.

Lo apliqué en:

- `kata_007_celsius_a_fahrenheit`

Desglosada se entiende mejor:

```text
proporcion = C * 9 / 5
F = proporcion + 32
```

## Metros a centímetros y milímetros

```text
cm = metros * 100
mm = metros * 1000
```

Aquí no hay una sola fórmula, sino dos conversiones desde la misma unidad base.

Lo apliqué en:

- `kata_008_metros_a_cm_y_mm`

## Tiempo total en segundos

```text
total_segundos = horas * 3600 + minutos * 60 + segundos
```

La idea es convertir todo a una sola unidad antes de sumar.

Lo apliqué en:

- `kata_015_tiempo_total_segundos`

Aquí la separacion por pasos es muy recomendable:

```text
segundos_horas = horas * 3600
segundos_minutos = minutos * 60
total = segundos_horas + segundos_minutos + segundos
```

Si algo sale raro, puedo revisar cada conversión por separado.

## Segundos a horas, minutos y segundos

```text
horas = total / 3600
resto = total % 3600
minutos = resto / 60
segundos = resto % 60
```

Aquí no solo convierto: también descompones una cantidad total en bloques y sobrantes.

Lo apliqué en:

- `kata_023_conversion_tiempo`

La fuerza de esta fórmula no está en una sola expresión, sino en su secuencia de pasos.

## Días a años, meses y días

```text
anos = dias / 365
resto = dias % 365
meses = resto / 30
dias_finales = resto % 30
```

Uso un criterio simplificado: `1 año = 365 días` y `1 mes = 30 días`.

Lo apliqué en:

- `kata_016_dias_a_anos_meses_dias`

Este es un ejemplo muy claro de por qué no conviene forzar todo en una sola línea. La fórmula real aquí es una descomposicion encadenada, y se entiende mejor precisamente porque está separada.
