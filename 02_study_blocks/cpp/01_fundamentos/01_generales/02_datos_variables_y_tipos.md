# Datos, variables y tipos

Un programa trabaja con datos. Pero no todos los datos significan lo mismo ni se comportan igual. Algunas veces representas cantidades enteras, como dias o segundos. Otras veces manejas medidas con decimales, como altura, peso, radio o precio. En otras situaciones no tienes numeros, sino texto, como un nombre o un tema de estudio.

Una variable es una forma de guardar temporalmente un dato para usarlo despues. No es solo una caja donde metes algo: tambien representa una idea dentro del problema. Cuando guardas `base`, `altura`, `masa` o `velocidad`, en realidad estas nombrando partes del dominio que el programa esta modelando.

El tipo de dato define que clase de valor puede guardar una variable y que operaciones tienen sentido con ella. Aunque cada lenguaje tenga sus nombres concretos, la idea general es siempre la misma: no tratas igual una cantidad entera, una cantidad decimal y una cadena de texto. Elegir mal el tipo puede dar resultados incompletos, perder precision o permitir valores que no encajan bien con el problema.

Tambien conviene separar dos preguntas distintas. La primera es si un dato cabe tecnicamente en una variable. La segunda es si ese dato tiene sentido para el problema. Un numero negativo puede entrar en una variable numerica, pero no siempre tiene sentido para una distancia, una altura o un radio. Esa diferencia entre validez tecnica y validez semantica aparece mucho en programacion.

Pensar bien los datos desde el principio simplifica el resto. Si eliges con claridad que informacion entra, como la representas y que nombre le das, todo el programa se vuelve mas facil de leer, corregir y ampliar.
