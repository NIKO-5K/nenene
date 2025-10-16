//
// Created by Portatil on 8/10/2025.
//

#include "Habitacion.h"

Habitacion::Habitacion(int numero, const string& tipo): numero(numero),
                                                        tipo(tipo),
                                                        ocupada(false) {
}

int Habitacion::getNumero() const {
    return numero;
}

void Habitacion::setNumero(int numero) {
    this->numero = numero;
}

string Habitacion::getTipo() const {
    return tipo;
}

void Habitacion::setTipo(const string& tipo) {
    this->tipo = tipo;
}

bool Habitacion::estaOcupada() const {
    return ocupada;
}

void Habitacion::ocupar() { ocupada = true; }

void Habitacion::liberar() { ocupada = false; }

void Habitacion::mostrar() const {
    if(ocupada){
        cout << "Hab. " << numero << " | Tipo: "<< tipo <<" | Ocupada: Si" << endl;
    }
    else{
        cout << "Hab. " << numero << " | Tipo: "<< tipo <<" | Ocupada: No"<< endl;
    }
}
