//
// Created by Portatil on 8/10/2025.
//

#ifndef HOTEL_H
#define HOTEL_H

#include <iostream>
#include <vector>
#include "Habitacion.h"
#include "Cliente.h"

using namespace std;

class Hotel {
private:
    vector<Habitacion> habitaciones;
    vector<Cliente> clientes;

public:
    Hotel() = default;

    void agregarHabitacion(int numero, const string& tipo);

    void registrarCliente(int id, const string& nombre);

    void asignarHabitacion(int idCliente, int numHabitacion);

    void listarHabitaciones() const;

    void listarClientes() const;

    void buscarHabitacion(int numero) const;

    void buscarCliente(int id) const;

    void eliminarHabitacion(int numero);

    void eliminarCliente(int id);
};


#endif //HOTEL_H
