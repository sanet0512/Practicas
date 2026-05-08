# Promedios, porcentajes y dinero

## Suma de tres numeros

```text
suma = n1 + n2 + n3
```

Es la forma mas directa de juntar varios valores en uno solo.

En tus ejercicios se aplico en:

- `kata_005_suma_tres_numeros`

No necesita mucho desglose, pero si el ejercicio creciera podria ser util separar la suma parcial:

```text
parcial = n1 + n2
suma = parcial + n3
```

## Promedio simple

```text
promedio = (a + b + c) / 3
```

El promedio simple reparte el total entre la cantidad de datos.

En tus ejercicios se aplico en:

- `kata_006_promedio_tres_numeros`

Aqui aparece una idea importante: si usas enteros, puedes perder decimales. Por eso a veces conviene separar y usar un tipo decimal:

```text
suma = a + b + c
promedio = suma / 3
```

Separarlo ayuda a revisar si el fallo viene de la suma o del tipo de division que estas usando.

## Promedio ponderado

Formula general:

```text
promedio_ponderado = (n1*p1 + n2*p2 + n3*p3) / (p1 + p2 + p3)
```

Esta formula se usa cuando no todos los valores pesan igual.

En tus ejercicios se aplico en:

- `kata_013_promedio_ponderado`

En ese ejercicio lo hiciste asi:

```text
nota = (n1*p1) + (n2*p2) + (n3*p3)
```

Eso funciona si los pesos ya estan normalizados y suman `1`, por ejemplo `0.2 + 0.3 + 0.5`. Si los pesos fueran `20`, `30` y `50`, entonces faltaria dividir por la suma de pesos.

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

Tambien puede verse asi:

```text
iva_valor = precio * iva
total = precio + iva_valor
```

En tus ejercicios se aplico en:

- `kata_010_precio_con_iva`

Separarlo en subtotal, impuesto y total deja mas claro si el problema esta en el porcentaje o en la suma final.

## Interes simple

```text
interes = capital * tasa * tiempo
```

El interes simple crece de forma lineal: no se recalcula sobre intereses anteriores.

En tus ejercicios se aplico en:

- `kata_011_interes_simple`

Forma desglosada:

```text
capital_por_tasa = capital * tasa
interes = capital_por_tasa * tiempo
```

Aqui tambien conviene dejar claro si la tasa entra como `0.05` o como `5`.

## Salario

```text
salario = pago_por_hora * horas
```

Es una multiplicacion directa entre tarifa y tiempo trabajado.

En tus ejercicios se aplico en:

- `kata_009_calcular_salario`

## Costo de viaje

```text
total = kilometros * costo_por_km
```

Se uso en:

- `kata_024_costo_viaje`

La idea matematica es igual que en salario: una tarifa multiplicada por una cantidad.

## Conversion de moneda con comision

```text
convertido = dinero * tasa
descuento = convertido * (comision / 100)
total = convertido - descuento
```

En tus ejercicios se aplico en:

- `kata_026_conversion_moneda_comision`

Este es un buen ejemplo de por que conviene desglosar. Si escribes todo de una vez, cuesta mas ver si el error esta en la conversion, en el porcentaje o en la resta final. Separado, cada parte se puede revisar sola.
