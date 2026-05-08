/*Vas a calcular el área total de:

Un rectángulo
Un triángulo
La suma de ambas áreas
*/

#include <iostream>

int main() {
  std::cout << "Area de figuras combinadas" << std::endl;
  double AreaR, BaseR, AlturaR, Areat, BaseT, AlturaT;

  std::cout << "Introduce los datos del rectángulo: " << std::endl;
  std::cout << "base: ";
  std::cin >> BaseR;
  std::cout << "Altura: ";
  std::cin >> AlturaR;
  std::cout << "Introduce los datos del triángulo: " << std::endl;
  std::cout << "base: ";
  std::cin >> BaseT;
  std::cout << "Altura: ";
  std::cin >> AlturaT;
  AreaR = BaseR * AlturaR;
  Areat = (BaseT * AlturaT) / 2;
  std::cout << "El area del rectángulo es = " << AreaR << "m²" << std::endl;
  std::cout << "El area del triángulo es = " << Areat << "m²" << std::endl;
  double S_area;
  S_area = AreaR + Areat;
  std::cout << "La suma de ambas areas es: " << S_area << " m² " << std::endl;

  return 0;
}
