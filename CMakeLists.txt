cmake_minimum_required(VERSION 3.30)
project(Tarea5)

set(CMAKE_CXX_STANDARD 20)

add_executable(Tarea5 main.cpp
        Habitacion.cpp
        Habitacion.h
        Cliente.cpp
        Cliente.h
        Hotel.cpp
        Hotel.h)
add_executable(parte2 parte2.cpp
        Universidad.cpp
        Universidad.h
        Curso.cpp
        Curso.h
        Estudiante.cpp
        Estudiante.h)
