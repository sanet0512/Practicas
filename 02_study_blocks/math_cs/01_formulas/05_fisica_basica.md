# Fisica basica

## Velocidad

```text
velocidad = distancia / tiempo
```

Mide cuanto se recorre en una unidad de tiempo.

En tus ejercicios se aplico en:

- `kata_012_velocidad`

Aqui hay dos detalles importantes:

- el tiempo no debe ser cero
- si quieres decimales, no conviene hacer la division con enteros

## Densidad

```text
densidad = masa / volumen
```

Relaciona cuanta masa hay dentro de un volumen.

En tus ejercicios se aplico en:

- `kata_020_densidad`

Es una division sencilla, pero solo tiene sentido si el volumen no es cero.

## Presion

```text
presion = fuerza / area
```

Mide cuanta fuerza actua sobre una superficie.

En tus ejercicios se aplico en:

- `kata_022_presion`

Otra vez la parte delicada no es la cuenta, sino la condicion: el area no debe ser cero.

## Energia cinetica

```text
energia = (masa * velocidad^2) / 2
```

La velocidad va al cuadrado, asi que influye mucho en el resultado.

En tus ejercicios se aplico en:

- `kata_021_energia_cinetica`

En codigo queda mas claro asi:

```text
velocidad_cuadrado = velocidad * velocidad
producto = masa * velocidad_cuadrado
energia = producto / 2
```

Separarlo ayuda a ver mejor que el cuadrado afecta a la velocidad y no a toda la expresion.

## IMC

```text
imc = peso / altura^2
```

Relaciona peso y altura para dar un indice corporal.

En tus ejercicios se aplico en:

- `kata_027_imc`

Tambien aqui conviene separar:

```text
altura_cuadrado = altura * altura
imc = peso / altura_cuadrado
```

Eso hace mas visible la estructura de la formula y permite revisar antes si la altura vale cero.
