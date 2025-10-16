//
// Created by Portatil on 9/10/2025.
//

#include "Universidad.h"

Universidad::~Universidad() {
    // La universidad NO es dueña de los objetos (solo los destruye si los creó)
    for (auto c : cursos) delete c;
    for (auto e : estudiantes) delete e;
}

void Universidad::crearCurso(const string& codigo, const string& nombre) {
    for (auto& c : cursos) {
        if (c->getCodigo() == codigo) {
            cout << "Error: El curso ya existe." << endl;
            return;
        }
    }
    cursos.push_back(new Curso(codigo, nombre)); // Se crea dinámicamente
    cout << "Curso " << codigo << " (" << nombre << ") creado correctamente." << endl;
}

void Universidad::registrarEstudiante(int id, const string& nombre) {
    for (auto& e : estudiantes) {
        if (e->getId() == id) {
            cout << "Error: El estudiante ya existe." << endl;
            return;
        }
    }
    estudiantes.push_back(new Estudiante(id, nombre)); // Se crea dinámicamente
    cout << "Estudiante " << id << " (" << nombre << ") registrado correctamente." << endl;
}

void Universidad::inscribirEstudiante(int id, const string& codigoCurso) {
    Curso* cursoPtr = nullptr;
    Estudiante* estudiantePtr = nullptr;

    for (auto c : cursos)
        if (c->getCodigo() == codigoCurso)
            cursoPtr = c;

    for (auto e : estudiantes)
        if (e->getId() == id)
            estudiantePtr = e;

    if (!cursoPtr) {
        cout << "Error: El curso no existe." << endl;
        return;
    }
    if (!estudiantePtr) {
        cout << "Error: El estudiante no existe." << endl;
        return;
    }

    cursoPtr->inscribir(estudiantePtr);
}

void Universidad::listarCursos() const {
    cout << "--- Lista de Cursos ---" << endl;
    if (cursos.empty()) {
        cout << "No hay cursos registrados." << endl;
        return;
    }
    for (auto c : cursos) {
        cout << c->getCodigo() << " - " << c->getNombre()
            << " | " << c->cantidadInscritos() << " estudiantes inscritos" << endl;
    }
}

void Universidad::listarEstudiantes() const {
    cout << "--- Lista de Estudiantes ---" << endl;
    if (estudiantes.empty()) {
        cout << "No hay estudiantes registrados." << endl;
        return;
    }
    for (auto e : estudiantes)
        e->mostrar();
}

void Universidad::listarInscritos(const string& codigoCurso) const {
    for (auto c : cursos) {
        if (c->getCodigo() == codigoCurso) {
            c->listarInscritos();
            return;
        }
    }
    cout << "Error: El curso no existe." << endl;
}

void Universidad::asignarNota(int id, const string& codigoCurso, float nota) {
    Curso* cursoPtr = nullptr;
    for (auto c : cursos)
        if (c->getCodigo() == codigoCurso)
            cursoPtr = c;

    if (!cursoPtr) {
        cout << "Error: El curso no existe." << endl;
        return;
    }
//    cursoPtr->asignarNota(id, nota);
}

void Universidad::promedioCurso(const string& codigoCurso) const {
    for (auto c : cursos)
        if (c->getCodigo() == codigoCurso) {
             c->mostrarPromedioCurso();
            return;
        }
    cout << "Error: El curso no existe." << endl;
}

void Universidad::promedioEstudiante(int id) const {
    for (const auto& estu : estudiantes){
        for (const auto& cur : cursos){
            for (const auto& no : notas){

            }
        }
    }
}
