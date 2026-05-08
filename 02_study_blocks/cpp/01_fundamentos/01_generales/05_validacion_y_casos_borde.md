# Validación y casos borde

Resolver una cuenta no siempre equivale a resolver bien un problema. Un programa también necesita protegerse de entradas que no tienen sentido o que rompen la operación que quiero hacer. Esa idea se llama validación.

Validar es comprobar si los datos cumplen las condiciones mínimas del problema antes de seguir. Si voy a dividir, tengo que preguntarme si el denominador puede ser cero. Si voy a trabajar con medidas físicas, tengo que preguntarme si tienen sentido valores negativos. Si espero texto no vacío, debo comprobar que la persona que usa el programa no deje la entrada en blanco.

Los casos borde son situaciones válidas o casi válidas que ponen a prueba el diseño del programa. Cero, valores negativos, valores muy pequeños, partes decimales y entradas vacías suelen estar en esa frontera. Pensar en estos casos me obliga a definir mejor el comportamiento del programa.

Aquí aparece una diferencia importante: una entrada puede ser posible desde el punto de vista técnico y aun así ser incorrecta desde el punto de vista del problema. Un lenguaje puede aceptar el número `-5`, pero eso no significa que `-5` tenga sentido como radio o como altura.

La validación no es un adorno que se añade al final. Es parte de la definición del problema. Cuanto antes la pienso, más robusto sale el programa.
