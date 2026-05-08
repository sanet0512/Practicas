/*
Convertir una cantidad total de segundos a:
horas
minutos
segundos
*/

#include <iostream>

int main() {

  int total, horas, minutos, segundos, resto;

  std::cout << "Convertir segundos a horas, minutos y segundos" << std::endl;
  std::cout << "Introduce la cantidad total de segundos: " << std::endl;
  std::cin >> total;

  horas = total / 3600;
  resto = total % 3600;
  minutos = resto / 60;
  segundos = resto % 60;

  std::cout << "Horas: " << horas << std::endl;
  std::cout << "Minutos: " << minutos << std::endl;
  std::cout << "Segundos: " << segundos << std::endl;

  return 0;
}
