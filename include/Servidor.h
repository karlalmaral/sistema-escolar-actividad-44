#ifndef SERVIDOR_H
#define SERVIDOR_H

#include <string>

/**
 * @class Servidor
 * @brief Clase base del servidor HTTP (versión base para demo de Git).
 */
class Servidor {
private:
    int puerto;
    std::string carpetaPublic;

public:
    Servidor(int puerto, std::string carpetaPublic);
    ~Servidor();

    void ejecutar();
    void detener();
};

#endif