//
// Created by Portatil on 9/10/2025.
//

#ifndef UNIVERSIDAD_H
#define UNIVERSIDAD_H

#include <iostream>
#include <vector>
#include <string>
#include "Curso.h"
#include "Estudiante.h"

using namespace std;

class Universidad {
private:
    vector<Curso*> cursos;           // Agregación: solo guarda punteros
    vector<Estudiante*> estudiantes; // Agregación: solo guarda punteros

public:
    Universidad() = default;

    ~Universidad();

    void crearCurso(const string& codigo, const string& nombre);

    void registrarEstudiante(int id, const string& nombre);

    void inscribirEstudiante(int id, const string& codigoCurso);

    void listarCursos() const;

    void listarEstudiantes() const;

    void listarInscritos(const string& codigoCurso) const;

    void asignarNota(int id, const string& codigoCurso, float nota);

    void promedioCurso(const string& codigoCurso) const;

    void promedioEstudiante(int id) const;
};

#endif // UNIVERSIDAD_H