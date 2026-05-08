# Promedios, porcentajes y dinero

## Suma de tres números

```text
suma = n1 + n2 + n3
```

Es la forma más directa de juntar varios valores en uno solo.

Lo apliqué en:

- `kata_005_suma_tres_numeros`

No necesita mucho desglose, pero si el ejercicio creciera podría ser útil separar la suma parcial:

```text
parcial = n1 + n2
suma = parcial + n3
```

## Promedio simple

```text
promedio = (a + b + c) / 3
```

El promedio simple reparte el total entre la cantidad de datos.

Lo apliqué en:

- `kata_006_promedio_tres_numeros`

Aquí aparece una idea importante: si uso enteros, puedo perder decimales. Por eso a veces conviene separar y usar un tipo decimal:

```text
suma = a + b + c
promedio = suma / 3
```

Separarlo ayuda a revisar si el fallo viene de la suma o del tipo de división que estoy usando.

## Promedio ponderado

Fórmula general:

```text
promedio_ponderado = (n1*p1 + n2*p2 + n3*p3) / (p1 + p2 + p3)
```

Esta fórmula se usa cuando no todos los valores pesan igual.

Lo apliqué en:

- `kata_013_promedio_ponderado`

En ese ejercicio lo dejé así:

```text
nota = (n1*p1) + (n2*p2) + (n3*p3)
```

Eso funciona si los pesos ya están normalizados y suman `1`, por ejemplo `0.2 + 0.3 + 0.5`. Si los pesos fueran `20`, `30` y `50`, entonces faltaría dividir por la suma de pesos.

La forma desglosada ayuda mucho:

```text
aporte1 = n1 * p1
aporte2 = n2 * p2
aporte3 = n3 * p3
suma_aportes = aporte1 + aporte2 + aporte3
promedio = suma_aportes / suma_pesos
```

## Precio con IVA

```text
total = precio + (precio * iva)
```

También puede verse así:

```text
iva_valor = precio * iva
total = precio + iva_valor
```

Lo apliqué en:

- `kata_010_precio_con_iva`

Separarlo en subtotal, impuesto y total deja más claro si el problema está en el porcentaje o en la suma final.

## Interés simple

```text
interes = capital * tasa * tiempo
```

El interés simple crece de forma lineal: no se recalcula sobre intereses anteriores.

Lo apliqué en:

- `kata_011_interes_simple`

Forma desglosada:

```text
capital_por_tasa = capital * tasa
interes = capital_por_tasa * tiempo
```

Aquí también conviene dejar claro si la tasa entra como `0.05` o como `5`.

## Salario

```text
salario = pago_por_hora * horas
```

Es una multiplicación directa entre tarifa y tiempo trabajado.

Lo apliqué en:

- `kata_009_calcular_salario`

## Costo de viaje

```text
total = kilometros * costo_por_km
```

Lo usé en:

- `kata_024_costo_viaje`

La idea matemática es igual que en salario: una tarifa multiplicada por una cantidad.

## Conversión de moneda con comisión

```text
convertido = dinero * tasa
descuento = convertido * (comision / 100)
total = convertido - descuento
```

Lo apliqué en:

- `kata_026_conversion_moneda_comision`

Este es un buen ejemplo de por qué conviene desglosar. Si escribo todo de una vez, cuesta más ver si el error está en la conversión, en el porcentaje o en la resta final. Separado, cada parte se puede revisar sola.
