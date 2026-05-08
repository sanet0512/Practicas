/*
Calcular costo de viaje
costo = kilometros * precio por kilometro
*/

#include <iostream>

int main() {

  double kilometros, costo_km, total;

  std::cout << "Calcular costo del viaje" << std::endl;
  std::cout << "Introduce los kilometros recorridos: ";
  std::cin >> kilometros;
  std::cout << "Introduce el costo por kilometro: ";
  std::cin >> costo_km;

  total = kilometros * costo_km;

  std::cout << "El costo total del viaje es: " << total << std::endl;

  return 0;
}
