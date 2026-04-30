#include <iostream>

using namespace std;

int main() {
  double area, base, altura;

  cout << "Introdusca la base del triangulo : " << '\n';
  cin >> base;
  cout << "Introdusca la altura del triangulo : " << '\n';
  cin >> altura;
  cout << "El area del triangulo es: " << (base * altura) / 2 << endl;
  return 0;
}
