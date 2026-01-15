//
// Created by ESCINF on 15/01/2026.
//

#include "Lista.h"

Lista::Lista() {
    this->cantidad = 0;
    this->primero = NULL;
    this->ultimo = NULL;
}

Lista::~Lista() {
}

bool Lista::vacia() {
    return (primero == NULL);
}

int Lista::getCan() {
    return this->cantidad;
}

void Lista::agregarInicio(int valor) {
    Nodo* nuevo = new Nodo(valor, primero);
    if (vacia()) {
        this -> ultimo = nuevo;
    }
    primero = nuevo;
    cantidad++;
}

void Lista::agregarFinal(int valor) {
    if (vacia()) {
        this -> agregarInicio(valor);
    }else {
        ultimo ->setSiguiente(new Nodo(valor, nullptr));
        ultimo = ultimo->getSiguiente();
        cantidad++;
    }
}

bool Lista::eliminaInicio() {
    if (primero == nullptr) {
        return false;
        ultimo = nullptr;
    }
    Nodo* temp = primero;
    primero = primero->getSiguiente();
    delete temp;
    cantidad--;
    return true;
}

bool Lista::eliminaFinal() {

}

string Lista::toString() {
}
