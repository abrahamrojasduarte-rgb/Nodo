//
// Created by Abraham on 1/21/2026.
//

#ifndef MAIN_CPP_DUPLICADO_H
#define MAIN_CPP_DUPLICADO_H
#include "Nodo.h"
#include <iostream>
using namespace std;

class Duplicado {
    private:
    Nodo* primero;
    Nodo* ultimo;
    int cantidad;
    public:
    Duplicado();
    ~Duplicado();

    bool tieneDuplicados();
    void eliminarDuplicados();
    int contarUnicos();
    Duplicado* obtenerUnicos();
};


#endif //MAIN_CPP_DUPLICADO_H