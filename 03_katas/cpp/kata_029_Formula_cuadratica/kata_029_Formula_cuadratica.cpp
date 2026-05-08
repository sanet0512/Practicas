/*
Formula General Cuadratica
Qué hará el programa
Pedir:
a,b,c
Y calcular:
x1,x2
 */

#include <cmath>
#include <iostream>

int main() {

  std::cout << "Calcular Formula cuadratica " << std::endl;

  double Discriminate, raiz, denominador, a, b, c;

  std::cout << "Introduce los valores siguientes: " << std::endl;
  std::cout << " a: ";
  std::cin >> a;
  std::cout << " b: ";
  std::cin >> b;
  std::cout << " c: ";
  std::cin >> c;

  Discriminate = (b * b) - 4 * a * c;
  raiz = std::sqrt(Discriminate);
  denominador = 2 * a;
  std::cout << "x1 : " << (-b + raiz) / denominador << "\n";
  std::cout << "x2 : " << (-b - raiz) / denominador << "\n";

  return 0;
}
