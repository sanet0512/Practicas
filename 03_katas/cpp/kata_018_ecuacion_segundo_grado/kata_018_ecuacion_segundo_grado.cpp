/*
Ecuacion de segundo grado
y = ax^2 + bx + c
*/

#include <iostream>

int main() {

  double a, b, c, x, y;

  std::cout << "Calcular ecuacion de segundo grado" << std::endl;
  std::cout << "Valor de a: ";
  std::cin >> a;
  std::cout << "Valor de b: ";
  std::cin >> b;
  std::cout << "Valor de c: ";
  std::cin >> c;
  std::cout << "Valor de x: ";
  std::cin >> x;

  y = (a * x * x) + (b * x) + c;

  std::cout << "El resultado es: " << y << std::endl;

  return 0;
}
