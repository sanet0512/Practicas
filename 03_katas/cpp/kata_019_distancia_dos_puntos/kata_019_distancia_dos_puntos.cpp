/*  Distancia entre dos puntos

Vas a calcular la distancia entre dos coordenadas:

(x1, y1)
(x2, y2)

Usando esta fórmula:
d = \sqrt{(x_2 - x_1)^2 + (y_2 - y_1)^2}
*/

#include <cmath>
#include <iostream>

int main() {

  double d, X_A, X_B, Y_A, Y_B, x, y;

  std::cout << "La suma de dos puntos x,y" << std::endl;
  std::cout << "Introduce las primeras coordenadas" << std::endl;
  std::cout << "X1: ";
  std::cin >> X_A;
  std::cout << "Y1: ";
  std::cin >> Y_A;
  std::cout << "Introduce las segundas  coordenadas" << std::endl;
  std::cout << "X2: ";
  std::cin >> X_B;
  std::cout << "Y2: ";
  std::cin >> Y_B;

  x = (X_A - X_B) * (X_A - X_B);
  y = (Y_A - Y_B) * (Y_A - Y_B);
  d = std::sqrt(x + y);
  std::cout << "La Distancia entre 2 puntos es: " << d << std::endl;
  return 0;
}
