//
// Created by Portatil on 9/10/2025.
//

#include <iostream>
#include "Universidad.h"

using namespace std;

int main() {
    Universidad uni;
    string comando;

    while (true) {
        cin >> comando;

        if (comando == "CREAR_CURSO") {
            string codigo, nombre;
            cin >> codigo >> nombre;
            uni.crearCurso(codigo, nombre);
        }
        else if (comando == "REGISTRAR_ESTUDIANTE") {
            int id;
            string nombre;
            cin >> id >> nombre;
            uni.registrarEstudiante(id, nombre);
        }
        else if (comando == "INSCRIBIR_ESTUDIANTE") {
            int id;
            string codigo;
            cin >> id >> codigo;
            uni.inscribirEstudiante(id, codigo);
        }
        else if (comando == "LISTAR_CURSOS") {
            uni.listarCursos();
        }
        else if (comando == "LISTAR_ESTUDIANTES") {
            uni.listarEstudiantes();
        }
        else if (comando == "LISTAR_INSCRITOS") {
            string codigo;
            cin >> codigo;
            uni.listarInscritos(codigo);
        }
        else if (comando == "ASIGNAR_NOTA") {
            int id;
            string codigo;
            float nota;
            cin >> id >> codigo >> nota;
            uni.asignarNota(id, codigo, nota);
        }
        else if (comando == "PROMEDIO_CURSO") {
            string codigo;
            cin >> codigo;
            uni.promedioCurso(codigo);
        }
        else if (comando == "PROMEDIO_ESTUDIANTE") {
            int id;
            cin >> id;
            uni.promedioEstudiante(id);
        }
        else if (comando == "SALIR") {
            break;
        }
        else {
            cout << "Comando no reconocido." << endl;
        }
    }

    return 0;
}
