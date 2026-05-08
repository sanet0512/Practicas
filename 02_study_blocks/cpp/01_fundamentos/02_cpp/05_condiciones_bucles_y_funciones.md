# Condiciones, bucles y funciones

Aunque la mayoria de mis katas actuales son lineales, ya has tocado tres ideas que cambian bastante el nivel de un programa: decisiones, repetición y separacion de responsabilidades.

Las condiciones aparecen cuando el programa no puede seguir igual en todos los casos. En Bhaskara ya se ve con claridad: no es lo mismo que `a` valga cero, que el discriminante sea negativo o que existan soluciones reales. Una condición sirve para cambiar el camino del programa según el estado de los datos.

Los bucles aparecen cuando una acción tiene que repetirse hasta cumplir una regla. En la validación de texto no vacío eso se resuelve repitiendo la petición mientras la entrada no sea aceptable. Esta idea es básica: no siempre basta con pedir una vez; a veces el programa tiene que insistir hasta obtener algo válido.

Las funciones aparecen cuando una tarea concreta merece tener su propio espacio. `pedir_texto_no_vacio(...)` ya muestra bien esa idea. En lugar de dejar toda la lógica mezclada en `main()`, separas una responsabilidad puntual y la convierto en una pieza reutilizable.

Estas tres herramientas comparten una misma idea de fondo: el programa deja de ser una secuencia fija y empieza a adaptarse. Decide, repite o encapsula según lo necesite el problema. Ese cambio es uno de los primeros saltos reales desde ejercicios meramente lineales hacia programas más pensados.
