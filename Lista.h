//
// Created by ESCINF on 15/01/2026.
//
#include <iostream>
#include "Nodo.h"
#include <sstream>
using namespace std;

#ifndef CLASE15_01_26_LISTA_H
#define CLASE15_01_26_LISTA_H


class Lista {
private:
    Nodo* ultimo;
    Nodo* primero;
    int cantidad;
public:
    Lista();
    ~Lista();
    bool vacia();
    int getCan();
    void agregarInicio(int valor);
    void agregarFinal(int valor);
    bool eliminaInicio();
    bool eliminaFinal();
    string toString();

    int obtenerPrimero();
    int obtenerUltimo();
    int sumarElementos();
    double promedio();
    int encontrarMaximo();
    int encontrarMinimo();

    Nodo* getPrimero();
    Nodo* getUltimo();
    void decrecerCantidad();
};


#endif //CLASE15_01_26_LISTA_H