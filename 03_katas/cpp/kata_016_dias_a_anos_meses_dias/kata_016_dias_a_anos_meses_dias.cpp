/*
Convertir una cantidad de dias a:
anos
meses
dias

Tomando en cuenta:
1 ano = 365 dias
1 mes = 30 dias
*/

#include <iostream>

int main() {

  int dias, anos, meses, resto;

  std::cout << "Convertir dias a anos, meses y dias" << std::endl;
  std::cout << "Introduce la cantidad total de dias: " << std::endl;
  std::cin >> dias;

  anos = dias / 365;
  resto = dias % 365;
  meses = resto / 30;
  dias = resto % 30;

  std::cout << "Anos: " << anos << std::endl;
  std::cout << "Meses: " << meses << std::endl;
  std::cout << "Dias: " << dias << std::endl;

  return 0;
}
