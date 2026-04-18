/*
Ejercicio:
- Pedir nombre completo
- Pedir que desea aprender
- No aceptar nombre vacio
*/

#include <iostream>
#include <string>

namespace {

std::string pedir_texto_no_vacio(const std::string &mensaje) {
  std::string valor;

  while (true) {
    std::cout << mensaje;
    std::getline(std::cin, valor);

    if (!valor.empty()) {
      return valor;
    }

    std::cout << "La entrada no puede estar vacia. Intenta otra vez.\n";
  }
}

} // namespace

int main() {
  const std::string nombre =
      pedir_texto_no_vacio("Por favor dime tu nombre completo: ");

  std::cout << "Hola " << nombre << ".\n";
  std::cout << "Dime que deseas estudiar: ";

  std::string estudio;
  std::getline(std::cin, estudio);

  if (estudio.empty()) {
    estudio = "algo nuevo";
  }

  std::cout << "Entonces " << nombre << ", quieres aprender " << estudio
            << ".\nVamos a ello.\n";

  return 0;
}
