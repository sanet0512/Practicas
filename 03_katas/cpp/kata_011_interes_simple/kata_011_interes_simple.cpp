#include <iostream>

int main() {
  double c, t, T;
  std::cout << "Calculo del interes simple" << std::endl;
  std::cout << "Capital :";
  std::cin >> c;
  std::cout << "tasa :";
  std::cin >> t;
  std::cout << "Tiempo: ";
  std::cin >> T;
  std::cout << "El interes Simple es :" << c * t * T << std::endl;
  return 0;
}
