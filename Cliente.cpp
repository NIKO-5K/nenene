//
// Created by Portatil on 8/10/2025.
//

#include "Cliente.h"

Cliente::Cliente(int id, const string& nombre): id(id),
                                                nombre(nombre),
                                                habitacionAsignada(-1) {
}

int Cliente::getId() const {
    return id;
}

void Cliente::setId(int id) {
    this->id = id;
}

string Cliente::getNombre() const {
    return nombre;
}

void Cliente::setNombre(const string& nombre) {
    this->nombre = nombre;
}

int Cliente::getHabitacionAsignada() const {
    return habitacionAsignada;
}

void Cliente::asignarHabitacion(int numero) { habitacionAsignada = numero; }

void Cliente::liberarHabitacion() { habitacionAsignada = -1; }

void Cliente::mostrar() const {
    cout << "ID: " << id <<" | Nombre: "<< nombre;
}
