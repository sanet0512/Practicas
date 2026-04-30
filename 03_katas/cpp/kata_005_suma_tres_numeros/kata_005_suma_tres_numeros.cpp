#include <iostream>
#include <string>

int main() {
  int n1, n2, n3;
  std::cout << "La suma de 3 numeros " << "\n añade los 3 numeros de uno en uno"
            << std::endl;
  std::cin >> n1;
  std::cin >> n2;
  std::cin >> n3;
  std::cout << "La suma es :" << n1 + n2 + n3 << std::endl;

  return 0;
}
