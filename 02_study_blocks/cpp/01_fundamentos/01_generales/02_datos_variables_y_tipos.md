# Datos, variables y tipos

Un programa trabaja con datos. Pero no todos los datos significan lo mismo ni se comportan igual. Algunas veces represento cantidades enteras, como días o segundos. Otras veces manejo medidas con decimales, como altura, peso, radio o precio. En otras situaciones no tengo números, sino texto, como un nombre o un tema de estudio.

Una variable es una forma de guardar temporalmente un dato para usarlo después. No es solo una caja donde meto algo: también representa una idea dentro del problema. Cuando guardo `base`, `altura`, `masa` o `velocidad`, en realidad estas nombrando partes del dominio que el programa esta modelando.

El tipo de dato define que clase de valor puede guardar una variable y que operaciones tienen sentido con ella. Aunque cada lenguaje tenga sus nombres concretos, la idea general es siempre la misma: no tratas igual una cantidad entera, una cantidad decimal y una cadena de texto. Elegir mal el tipo puede dar resultados incompletos, perder precisión o permitir valores que no encajan bien con el problema.

También conviene separar dos preguntas distintas. La primera es si un dato cabe tecnicamente en una variable. La segunda es si ese dato tiene sentido para el problema. Un número negativo puede entrar en una variable numérica, pero no siempre tiene sentido para una distancia, una altura o un radio. Esa diferencia entre validez técnica y validez semántica aparece mucho en programación.

Pensar bien los datos desde el principio simplifica el resto. Si elijo con claridad que información entra, como la represento y que nombre le das, todo el programa se vuelve más fácil de leer, corregir y ampliar.
