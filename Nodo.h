//
// Created by ESCINF on 15/01/2026.
//
#ifndef CLASE15_01_26_NODO_H
#define CLASE15_01_26_NODO_H

class Nodo {
private:
    int valor;
    Nodo* siguiente;

public:
    Nodo(int valor, Nodo* siguiente);

    int getValor() const;
    void setValor(int valor);

    Nodo* getSiguiente();
    void setSiguiente(Nodo* siguiente);

    ~Nodo();
};

#endif
