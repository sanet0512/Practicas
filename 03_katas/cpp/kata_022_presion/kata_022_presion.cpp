/*
Calcular presion
P = fuerza / area
*/

#include <iostream>

int main() {

  double fuerza, area, presion;

  std::cout << "Calcular presion" << std::endl;
  std::cout << "Introduce la fuerza: ";
  std::cin >> fuerza;
  std::cout << "Introduce el area: ";
  std::cin >> area;

  presion = fuerza / area;

  std::cout << "La presion es: " << presion << std::endl;

  return 0;
}
