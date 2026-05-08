/*
 Pedir:

horas
minutos
segundos

Y convertir TODO a segundos.

 */

#include <iostream>

int main() {

  int Horas, minutos, segundos, Convertidor;

  std::cout << "Convertidor a segundos " << std::endl;
  std::cout << "Introduces las horas: " << std::endl;
  std::cin >> Horas;
  std::cout << "Introduces los minutos: " << std::endl;
  std::cin >> minutos;
  std::cout << "Introduces los segundos: " << std::endl;
  std::cin >> segundos;

  Convertidor = (Horas * 3600) + (minutos * 60) + segundos;

  std::cout << "Total de segundos Es: " << Convertidor << " Segundos"
            << std::endl;

  return 0;
}
