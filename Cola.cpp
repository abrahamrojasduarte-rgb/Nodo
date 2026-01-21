//
// Created by Abraham on 1/20/2026.
//

#include "Cola.h"

Cola::Cola() {
    primero = nullptr;
    ultimo = nullptr;
    cantidad = 0;
}

Cola::~Cola() {
    Nodo* aux = primero;
    while (aux != nullptr) {
        Nodo* temp = aux;
        aux = aux->getSiguiente();
        delete temp;
    }
    primero = nullptr;
    ultimo = nullptr;
    cantidad = 0;
}

void Cola::encolar(int valor) {
    Nodo* aux = new Nodo(valor, nullptr);
    if (estaVacia()) {
        primero = aux;
        ultimo = aux;
    }else {
        ultimo->setSiguiente(aux);
        ultimo = aux;
    }
    cantidad++;
}

int Cola::desencolar() {
    if (estaVacia()) {
        return -1;
    }
    Nodo* aux = primero;
    int valor = primero->getValor();
    primero = primero->getSiguiente();
    delete aux;
    cantidad--;
    if (primero == nullptr) {
        ultimo = nullptr;
    }
    return valor;
}

int Cola::frente() {
    if (primero == nullptr) {
        return -1;
    }else {
        return primero->getValor();
    }
}

bool Cola::estaVacia() {
    return primero == nullptr;
}

int Cola::tamano() {
    return cantidad;
}
