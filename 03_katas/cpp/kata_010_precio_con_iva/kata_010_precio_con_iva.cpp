#include <iostream>

int main() {
  std::cout << "Calculo del Precio con IVA" << std::endl;
  std::cout << "Precio Producto :" << std::endl;
  double x;
  std::cin >> x;
  std::cout << "El precio total con IVA es :" << x + (x * 0.19) << std::endl;
  return 0;
}
