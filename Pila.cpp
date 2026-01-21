//
// Created by Abraham on 1/20/2026.
//

#include "Pila.h"

Pila::Pila() {
    primero = nullptr;
    cantidad = 0;
}

Pila::~Pila() {
}

void Pila::push(int valor) {
    Nodo* nuevo = new Nodo(valor, primero);
    primero = nuevo;
    cantidad++;
}

int Pila::top() {
    if (estaVacia()) {
        return -1;
    }else {
        return primero->getValor();
    }
}

int Pila::pop() {
    if (estaVacia()) {
        return -1;
    }else {
        Nodo* aux = primero;
        int valor = aux->getValor();
        primero = primero->getSiguiente();
        delete aux;
        cantidad--;
        return valor;
    }
}

int Pila::estaVacia() {
    return primero == nullptr;
}

int Pila::tamano() {
    return cantidad;
}
