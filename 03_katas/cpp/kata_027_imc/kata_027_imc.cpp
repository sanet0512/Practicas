/* Reto: Índice de Masa Corporal (IMC)

Fórmula:

IMC=
altura
2
peso
*/

#include <iostream>

int main() {

  double IMC, altura, peso;

  std::cout << "Calcular el Indice de masa " << std::endl;
  std::cout << "Introduce el peso en kg: " << std::endl;
  std::cin >> peso;
  std::cout << "Introduce la altura: " << std::endl;
  std::cin >> altura;
  IMC = peso / (altura * altura);
  std::cout << "El Indice de masa es: " << IMC << "kg/m²" << std::endl;

  return 0;
}
