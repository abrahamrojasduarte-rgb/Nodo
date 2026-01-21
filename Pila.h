//
// Created by Abraham on 1/20/2026.
//

#ifndef MAIN_CPP_PILA_H
#define MAIN_CPP_PILA_H

#include "Nodo.h"
class Pila {
    private:
    Nodo* primero;
    Nodo* ultimo;
    int cantidad;
    public:
    Pila();
    ~Pila();

    void push(int valor);
    int top();
    int pop();
    int estaVacia();
    int tamano();
};


#endif //MAIN_CPP_PILA_H