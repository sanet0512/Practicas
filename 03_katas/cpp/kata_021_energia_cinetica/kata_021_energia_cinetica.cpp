/*
Calcular energia cinetica
Ec = (m * v^2) / 2
*/

#include <iostream>

int main() {

  double masa, velocidad, energia;

  std::cout << "Calcular energia cinetica" << std::endl;
  std::cout << "Introduce la masa: ";
  std::cin >> masa;
  std::cout << "Introduce la velocidad: ";
  std::cin >> velocidad;

  energia = (masa * velocidad * velocidad) / 2.0;

  std::cout << "La energia cinetica es: " << energia << std::endl;

  return 0;
}
