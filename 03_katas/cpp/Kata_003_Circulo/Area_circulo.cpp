#include <iostream>
#include <numbers>

int main() {
  double r;

  std::cout << "Dinos el Radio: " << "\n";
  std::cin >> r;
  double area = std::numbers::pi * r * r;
  std::cout << "El area es :" << area << std::endl;
  return 0;
}
