//
// Created by Portatil on 9/10/2025.
//

#ifndef ESTUDIANTE_H
#define ESTUDIANTE_H

#include <iostream>
#include <string>

using namespace std;

class Estudiante {
private:
    int id;
    string nombre;

public:
    Estudiante() = default;

    Estudiante(int id, const string& nombre);

    int getId() const;
    string getNombre() const;

    void mostrar() const;
};

#endif // ESTUDIANTE_H

