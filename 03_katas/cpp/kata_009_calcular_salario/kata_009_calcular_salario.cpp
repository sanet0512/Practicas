#include <iostream>

int main() {

  double p_horas;
  int h;
  std::cout << "Pago por horas :";
  std::cin >> p_horas;
  std::cout << "Horas trabajadas :";
  std::cin >> h;
  double salario;
  salario = p_horas * h;
  std::cout << "total salario :" << salario << std::endl;

  return 0;
}
