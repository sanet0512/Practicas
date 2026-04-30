#include <iostream>

int main() {

  double base, altura;
  std::cout << "Introdusca la base :" << "\n";
  std::cin >> base;
  std::cout << "Introdusca la altura :" << "\n";
  std::cin >> altura;
  std::cout << " El perimetro es :" << 2 * (base + altura) << std::endl;

  return 0;
}
