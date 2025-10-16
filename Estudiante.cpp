//
// Created by Portatil on 9/10/2025.
//

#include "Estudiante.h"

Estudiante::Estudiante(int id, const string& nombre): id(id), nombre(nombre) {}

int Estudiante::getId() const { return id; }

string Estudiante::getNombre() const { return nombre; }

void Estudiante::mostrar() const {
    cout << "ID: " << id << " | Nombre: " << nombre << endl;
}
