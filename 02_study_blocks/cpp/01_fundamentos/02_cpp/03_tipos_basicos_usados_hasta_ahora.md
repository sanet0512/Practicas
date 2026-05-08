# Tipos basicos usados hasta ahora

Hasta este punto tus ejercicios se apoyan sobre todo en tres tipos: `int`, `double` y `std::string`. No es casualidad. Con esos tres ya puedes cubrir una parte grande de los problemas basicos que has estado resolviendo.

`int` representa enteros. Lo has usado cuando la idea del dato era discreta o contable, como horas, dias, minutos o cantidades que se tratan como bloques completos. En este tipo de ejercicios `int` no es solo una decision tecnica; tambien expresa una forma de interpretar el dato.

`double` representa numeros con parte decimal. En tus katas aparece para precios, alturas, radios, peso, velocidad, tasas y otras medidas donde la precision importa. Su papel es importante porque evita perder parte del resultado en operaciones donde los enteros se quedarian cortos.

`std::string` representa texto. En tu trabajo aparece cuando el dato deja de ser una cantidad y pasa a ser una informacion escrita, como el nombre o el tema de estudio. Esto marca una diferencia clara entre problemas numericos y problemas de entrada textual.

Uno de los aprendizajes mas importantes aqui es que el tipo influye directamente en el resultado. Un promedio o una division pueden cambiar mucho si los haces con enteros o con decimales. En C++, elegir el tipo correcto es parte del razonamiento del problema, no solo un detalle sintactico.
