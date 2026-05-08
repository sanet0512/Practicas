/*
Calcular volumen de un cilindro y su costo
V = pi * r^2 * h
costo = volumen * precio
*/

#include <iostream>
#include <numbers>

int main() {

  double radio, altura, precio, volumen;

  std::cout << "Volumen de un cilindro y costo total" << std::endl;
  std::cout << "Introduce el radio: ";
  std::cin >> radio;
  std::cout << "Introduce la altura: ";
  std::cin >> altura;
  std::cout << "Introduce el precio por unidad cubica: ";
  std::cin >> precio;

  volumen = std::numbers::pi * radio * radio * altura;

  std::cout << "El volumen del cilindro es: " << volumen << std::endl;
  std::cout << "El costo total es: " << volumen * precio << std::endl;

  return 0;
}
