//
// Created by Portatil on 8/10/2025.
//

#ifndef CLIENTE_H
#define CLIENTE_H

#include <iostream>

using namespace std;

class Cliente {
private:
    int id;
    string nombre;
    int habitacionAsignada; // -1 si no tiene
public:
    Cliente() = default;

    Cliente(int id, const string& nombre);

    int getId() const;

    void setId(int id);

    string getNombre() const;

    void setNombre(const string& nombre);

    int getHabitacionAsignada() const;

    void asignarHabitacion(int numero);
    void liberarHabitacion();

    void mostrar() const;
};


#endif //CLIENTE_H
