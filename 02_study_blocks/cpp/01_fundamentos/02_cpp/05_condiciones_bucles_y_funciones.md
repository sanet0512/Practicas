# Condiciones, bucles y funciones

Aunque la mayoria de tus katas actuales son lineales, ya has tocado tres ideas que cambian bastante el nivel de un programa: decisiones, repeticion y separacion de responsabilidades.

Las condiciones aparecen cuando el programa no puede seguir igual en todos los casos. En Bhaskara ya se ve con claridad: no es lo mismo que `a` valga cero, que el discriminante sea negativo o que existan soluciones reales. Una condicion sirve para cambiar el camino del programa segun el estado de los datos.

Los bucles aparecen cuando una accion debe repetirse hasta cumplir una regla. En la validacion de texto no vacio eso se resuelve repitiendo la peticion mientras la entrada no sea aceptable. Esta idea es basica: no siempre basta con pedir una vez; a veces el programa debe insistir hasta obtener algo valido.

Las funciones aparecen cuando una tarea concreta merece tener su propio espacio. `pedir_texto_no_vacio(...)` ya muestra bien esa idea. En lugar de dejar toda la logica mezclada en `main()`, separas una responsabilidad puntual y la conviertes en una pieza reutilizable.

Estas tres herramientas comparten una misma idea de fondo: el programa deja de ser una secuencia fija y empieza a adaptarse. Decide, repite o encapsula segun lo necesite el problema. Ese cambio es uno de los primeros saltos reales desde ejercicios meramente lineales hacia programas mas pensados.
