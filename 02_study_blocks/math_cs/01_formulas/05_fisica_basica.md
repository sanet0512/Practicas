# Física básica

## Velocidad

```text
velocidad = distancia / tiempo
```

Mide cuanto se recorre en una unidad de tiempo.

Lo apliqué en:

- `kata_012_velocidad`

Aquí hay dos detalles importantes:

- el tiempo no puede ser cero
- 
## Densidad

```text
densidad = masa / volumen
```

Relaciona cuanta masa hay dentro de un volumen.

Lo apliqué en:

- `kata_020_densidad`

Es una división sencilla, pero solo tiene sentido si el volumen no es cero.

## Presión

```text
presion = fuerza / area
```

Mide cuanta fuerza actua sobre una superficie.

Lo apliqué en:

- `kata_022_presion`

Otra vez la parte delicada no es la cuenta, sino la condición: el área no puede ser cero.

## Energía cinética

```text
energia = (masa * velocidad^2) / 2
```

La velocidad va al cuadrado, así que influye mucho en el resultado.

Lo apliqué en:

- `kata_021_energia_cinetica`

En código queda más claro así:

```text
velocidad_cuadrado = velocidad * velocidad
producto = masa * velocidad_cuadrado
energia = producto / 2
```

Separarlo ayuda a ver mejor que el cuadrado afecta a la velocidad y no a toda la expresión.

## IMC

```text
imc = peso / altura^2
```

Relaciona peso y altura para dar un índice corporal.

Lo apliqué en:

- `kata_027_imc`

También aquí conviene separar:

```text
altura_cuadrado = altura * altura
imc = peso / altura_cuadrado
```

Eso hace más visible la estructura de la fórmula y permite revisar antes si la altura vale cero.
