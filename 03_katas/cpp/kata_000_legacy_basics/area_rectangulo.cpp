/*🏗️ Contexto realista del problema

Estás haciendo un programa para alguien que vende madera (sí, modo carpintero
humilde 🪵).

El tipo necesita calcular el área de tablas para saber cuánto material usar.

Si se equivoca… pierde plata. Y vos no querés eso, porque después te echa la
culpa 😅

✅ Requisitos funcionales

Tu programa debe:

Pedir la base del rectángulo
Pedir la altura
Calcular el área
Mostrar el resultado*/

#include <iostream>

int main() {

  double area, base, altura;

  std::cout << "Bienvenido" << "\n";
  std::cout << "Vamos a calcular el area "
            << "\nNecesito que tengas la base y la altura " << "\n";
  std::cout << "Dime la altura :" << "\n";
  std::cin >> altura;
  std::cout << "Dime la base :" << "\n";
  std::cin >> base;

  area = base * altura;

  std::cout << "El Area de la tabla es :" << area << "cm²" << std::endl;

  return 0;
}
