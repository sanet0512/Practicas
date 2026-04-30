#include <iostream>

int main() {
  std::cout << "Calcular la Velocidad " << std::endl;
  std::cout << "Introdusca la Distancia :";
  int d;
  std::cin >> d;
  std::cout << "Introdusca el Tiempo ";
  int x;
  std::cin >> x;
  std::cout << "La Velocidad es: " << d / x << std::endl;
  return 0;
}
