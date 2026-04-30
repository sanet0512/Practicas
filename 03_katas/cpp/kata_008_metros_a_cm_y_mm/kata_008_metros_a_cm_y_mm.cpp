#include <iostream>

int main() {
  std::cout << "Metros a cm y mm" << std::endl;
  std::cout << "introduce los Metros :";
  double M;
  std::cin >> M;

  std::cout << "M :" << M << "\n";
  std::cout << "cm :" << M * 100 << "\n";
  std::cout << "mm :" << M * 1000 << "\n";

  return 0;
}
