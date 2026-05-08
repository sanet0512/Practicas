/*Calcular hipotenusa
√(a² + b²)
(vas a necesitar <cmath>)
*/

#include <cmath>
#include <iostream>

int main() {

  double a, b, c;
  std::cout << "Calcular hipotenusa" << std::endl;
  std::cout << "Cateto Opuesto: " << std::endl;
  std::cin >> a;
  std::cout << "Cateto Adyacente: " << std::endl;
  std::cin >> b;
  a = pow(a, 2);
  b = pow(b, 2);
  c = std::sqrt(a + b);
  std::cout << "La hipotenusa es: " << c << std::endl;

  return 0;
}
