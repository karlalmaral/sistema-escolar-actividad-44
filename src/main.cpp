#include "Servidor.h"
#include <iostream>

Servidor::Servidor(int p, std::string cp) : puerto(p), carpetaPublic(cp) {}
Servidor::~Servidor() {}

void Servidor::ejecutar() {
    std::cout << "Servidor base en puerto " << puerto << "\n";
}

void Servidor::detener() {
    std::cout << "Servidor detenido\n";
}

int main() {
    Servidor servidor(8080, "public/");
    servidor.ejecutar();
    return 0;
}// feature: login con sesiones
