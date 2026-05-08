/*
Conversion de moneda con comision
convertido = dinero * tasa
total = convertido - comision
*/

#include <iostream>

int main() {

  double dinero, tasa, comision, convertido, descuento, total;

  std::cout << "Conversion de moneda con comision" << std::endl;
  std::cout << "Introduce la cantidad de dinero: ";
  std::cin >> dinero;
  std::cout << "Introduce la tasa de cambio: ";
  std::cin >> tasa;
  std::cout << "Introduce el porcentaje de comision: ";
  std::cin >> comision;

  convertido = dinero * tasa;
  descuento = convertido * (comision / 100);
  total = convertido - descuento;

  std::cout << "Dinero convertido: " << convertido << std::endl;
  std::cout << "Comision descontada: " << descuento << std::endl;
  std::cout << "Total final: " << total << std::endl;

  return 0;
}
