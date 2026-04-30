#include <iostream>

int main() {

  std::cout << "Promedio ponderado de 3 notas " << std::endl;
  double n1, n2, n3, p1, p2, p3, nota;
  std::cout << "Introduce la primera nota: ";
  std::cin >> n1;
  std::cout << "Introduce su peso ponderado: ";
  std::cin >> p1;
  std::cout << "Introduce la segunda nota: ";
  std::cin >> n2;
  std::cout << "Introduce su peso ponderado: ";
  std::cin >> p2;
  std::cout << "Introduce la tercera nota: ";
  std::cin >> n3;
  std::cout << "Introduce su peso ponderado: ";
  std::cin >> p3;
  nota = (n1 * p1) + (n2 * p2) + (n3 * p3);

  std::cout << "La nota final es: " << nota << std::endl;

  return 0;
}
