/*
Formula de Bhaskara
x = (-b +- raiz(b^2 - 4ac)) / 2a
*/

#include <cmath>
#include <iostream>

int main() {

  double a, b, c, delta, x1, x2;

  std::cout << "Calcular formula de Bhaskara" << std::endl;
  std::cout << "Valor de a: ";
  std::cin >> a;
  std::cout << "Valor de b: ";
  std::cin >> b;
  std::cout << "Valor de c: ";
  std::cin >> c;

  delta = (b * b) - (4 * a * c);

  if (a == 0) {
    std::cout << "No es una ecuacion de segundo grado" << std::endl;
  } else if (delta < 0) {
    std::cout << "No tiene soluciones reales" << std::endl;
  } else {
    x1 = (-b + std::sqrt(delta)) / (2 * a);
    x2 = (-b - std::sqrt(delta)) / (2 * a);
    std::cout << "X1 = " << x1 << std::endl;
    std::cout << "X2 = " << x2 << std::endl;
  }

  return 0;
}
