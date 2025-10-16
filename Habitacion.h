//
// Created by Portatil on 8/10/2025.
//

#ifndef HABITACION_H
#define HABITACION_H

#include <iostream>

using namespace std;

class Habitacion {
private:
    int numero;
    string tipo;
    bool ocupada;

public:
    Habitacion() = default;

    Habitacion(int numero, const string& tipo);

    int getNumero() const;

    void setNumero(int numero);

    string getTipo() const;

    void setTipo(const string& tipo);

    bool estaOcupada() const;

    void ocupar();
    void liberar();

    void mostrar() const;
};


#endif //HABITACION_H
