//
// Created by Abraham on 1/20/2026.
//

#ifndef MAIN_CPP_COLA_H
#define MAIN_CPP_COLA_H
#include "Nodo.h"

class Cola {
private:
    Nodo* primero;
    Nodo* ultimo;
    int cantidad;

public:
    Cola();
    ~Cola();

    void encolar(int valor);
    int desencolar();
    int frente();
    bool estaVacia();
    int tamano();
};


#endif //MAIN_CPP_COLA_H