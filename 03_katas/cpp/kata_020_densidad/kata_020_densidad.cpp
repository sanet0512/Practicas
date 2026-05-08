/*
Calcular densidad
d = masa / volumen
*/

#include <iostream>

int main() {

  double masa, volumen, densidad;

  std::cout << "Calcular densidad" << std::endl;
  std::cout << "Introduce la masa: ";
  std::cin >> masa;
  std::cout << "Introduce el volumen: ";
  std::cin >> volumen;

  densidad = masa / volumen;

  std::cout << "La densidad es: " << densidad << std::endl;

  return 0;
}
