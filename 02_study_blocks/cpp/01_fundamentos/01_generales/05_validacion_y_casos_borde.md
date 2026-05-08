# Validacion y casos borde

Resolver una cuenta no siempre equivale a resolver bien un problema. Un programa tambien necesita protegerse de entradas que no tienen sentido o que rompen la operacion que quieres hacer. Esa idea se llama validacion.

Validar es comprobar si los datos cumplen las condiciones minimas del problema antes de seguir. Si vas a dividir, debes preguntarte si el denominador puede ser cero. Si vas a trabajar con medidas fisicas, debes preguntarte si tienen sentido valores negativos. Si esperas texto no vacio, debes comprobar que el usuario no deje la entrada en blanco.

Los casos borde son situaciones validas o casi validas que ponen a prueba el diseno del programa. Cero, valores negativos, valores muy pequenos, partes decimales y entradas vacias suelen estar en esa frontera. Pensar en estos casos te obliga a definir mejor el comportamiento del programa.

Aqui aparece una diferencia importante: una entrada puede ser posible desde el punto de vista tecnico y aun asi ser incorrecta desde el punto de vista del problema. Un lenguaje puede aceptar el numero `-5`, pero eso no significa que `-5` tenga sentido como radio o como altura.

La validacion no es un adorno que se anade al final. Es parte de la definicion del problema. Cuanto antes la piensas, mas robusto sale el programa.
