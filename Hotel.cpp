//
// Created by Portatil on 8/10/2025.
//

#include "Hotel.h"

void Hotel::agregarHabitacion(int numero, const string& tipo) {
    for (auto& h : habitaciones) {
        if (h.getNumero() == numero) {
            cout << "Error: La habitacion ya existe." << endl;
            return;
        }
    }
    habitaciones.emplace_back(numero, tipo);
    cout << "Hab. " << numero << " (" << tipo << ") agregada correctamente." << endl;
}

void Hotel::registrarCliente(int id, const string& nombre) {
    for (auto& c : clientes) {
        if (c.getId() == id) {
            cout << "Error: El cliente ya existe." << endl;
            return;
        }
    }
    clientes.emplace_back(id, nombre);
    cout << "Cliente " << id << " (" << nombre << ") registrado correctamente." << endl;
}

void Hotel::asignarHabitacion(int idCliente, int numHabitacion) {
    Cliente* cliente = nullptr;
    Habitacion* habitacion = nullptr;

    for (auto& c : clientes)
        if (c.getId() == idCliente)
            cliente = &c;

    for (auto& h : habitaciones)
        if (h.getNumero() == numHabitacion)
            habitacion = &h;

    if (!cliente) {
        cout << "Error: Cliente no encontrado." << endl;
        return;
    }
    if (!habitacion) {
        cout << "Error: Habitacion no encontrada." << endl;
        return;
    }
    if (habitacion->estaOcupada()) {
        cout << "Error: La habitacion ya esta ocupada." << endl;
        return;
    }
    if (cliente->getHabitacionAsignada() != -1) {
        cout << "Error: El cliente ya tiene una habitacion asignada." << endl;
        return;
    }

    habitacion->ocupar();
    cliente->asignarHabitacion(numHabitacion);
    cout << "Hab. " << numHabitacion << " asignada al cliente "
        << idCliente << " (" << cliente->getNombre() << ")." << endl;
}

void Hotel::listarHabitaciones() const {
    cout << "--- Lista de Habitaciones ---" << endl;
    if (habitaciones.empty()) {
        cout << "No hay habitaciones registradas." << endl;
        return;
    }
    for (const auto& h : habitaciones)
        h.mostrar();
}

void Hotel::listarClientes() const {
    cout << "--- Lista de Clientes ---" << endl;
    if (clientes.empty()) {
        cout << "No hay clientes registrados." << endl;
        return;
    }
    for (const auto& c : clientes){
        c.mostrar();
        cout<< endl;
    }
}

void Hotel::buscarHabitacion(int numero) const {
    for (const auto& h : habitaciones) {
        if (h.getNumero() == numero) {
            cout << "Hab. encontrada: ";
            h.mostrar();
            return;
        }
    }
    cout << "Error: Hab. no encontrada." << endl;
}

void Hotel::buscarCliente(int id) const {
    for (const auto& c : clientes) {
        if (c.getId() == id) {
            cout << "Cliente encontrado: ";
            c.mostrar();
            cout<< " | Habitacion asignada: "<< c.getHabitacionAsignada()<<endl;
            return;
        }
    }
    cout << "Error: Cliente no encontrado." << endl;
}

void Hotel::eliminarHabitacion(int numero) {
    for (auto it = habitaciones.begin(); it != habitaciones.end(); ++it) {
        if (it->getNumero() == numero) {
            habitaciones.erase(it);
            cout << "Hab. " << numero << " eliminada correctamente." << endl;
            return;
        }
    }
    cout << "Error: Habitacion no encontrada." << endl;
}

void Hotel::eliminarCliente(int id) {
    for (auto it = clientes.begin(); it != clientes.end(); ++it) {
        if (it->getId() == id) {
            clientes.erase(it);
            cout << "Cliente " << id << " eliminado." << endl;
            return;
        }
    }
    cout << "Error: Cliente no encontrado." << endl;
}
