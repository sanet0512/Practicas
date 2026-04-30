#include <iostream>
#include <string>

int main() {
  int a, b, c;
  std::cout << "Promedio de 3 numeros"
            << "\n dime los siguientes numeros de uno en uno :" << "\n";
  std::cin >> a >> b >> c;
  std::cout << "El promedio es :" << (a + b + c) / 3 << std::endl;
  return 0;
}
