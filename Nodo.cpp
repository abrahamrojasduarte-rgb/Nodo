#include "Nodo.h"

Nodo::Nodo(int valor, Nodo* siguiente) {
    this->valor = valor;
    this->siguiente = siguiente;
}

int Nodo::getValor() const {
    return valor;
}

void Nodo::setValor(int valor) {
    this->valor = valor;
}

Nodo* Nodo::getSiguiente() {
    return siguiente;
}

void Nodo::setSiguiente(Nodo* siguiente) {
    this->siguiente = siguiente;
}

Nodo::~Nodo() {
    // No hay memoria dinámica interna que liberar
}