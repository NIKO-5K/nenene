//
// Created by Portatil on 9/10/2025.
//

#ifndef CURSO_H
#define CURSO_H

#include <iostream>
#include <vector>
#include <map>
#include <string>
#include "Estudiante.h"

using namespace std;

class Curso {
private:
    string codigo;
    string nombre;
    vector<Estudiante*> inscritos; // Agregación: no posee a los estudiantes
    map<int, float> notas;
public:
    Curso() = default;

    Curso(const string& codigo, const string& nombre);

    string getCodigo() const;
    string getNombre() const;

    void inscribir(Estudiante* e);

    void listarInscritos() const;

    int cantidadInscritos() const;

    float mostrarPromedioCurso() const;
};

#endif // CURSO_H
