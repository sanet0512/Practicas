#include <iostream>

int main() {
  double C;
  std::cout << "Dime los grados en Celsius C° :" << "\n";
  std::cout << "C° ";
  std::cin >> C;
  std::cout << "Los Grados Fahrenheit Serian :" << (C * 9 / 5) + 32 << "F°"
            << std::endl;

  return 0;
}
