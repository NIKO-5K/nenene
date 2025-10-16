//
// Created by Portatil on 9/10/2025.
//

#include "Curso.h"

Curso::Curso(const string& codigo, const string& nombre): codigo(codigo), nombre(nombre) {}

string Curso::getCodigo() const { return codigo; }

string Curso::getNombre() const { return nombre; }

void Curso::inscribir(Estudiante* e) {
    for (auto est : inscritos) {
        if (est->getId() == e->getId()) {
            cout << "Error: El estudiante ya está inscrito en el curso." << endl;
            return;
        }
    }
    inscritos.push_back(e);
    cout << "Estudiante " << e->getId() << " (" << e->getNombre()
        << ") inscrito en el curso " << codigo << "." << endl;
}

void Curso::listarInscritos() const {
    cout << "--- Estudiantes inscritos en " << codigo << " ---" << endl;
    if (inscritos.empty()) {
        cout << "No hay estudiantes inscritos." << endl;
        return;
    }
    for (auto est : inscritos)
        est->mostrar();
}

int Curso::cantidadInscritos() const {
    return inscritos.size();
}


float Curso::mostrarPromedioCurso() const{
    float total = 0;
    float promedio;
    for (const auto& xd :notas){
        total += xd.second;
    }
    promedio = total/sizeof(notas);
    return promedio;
}

