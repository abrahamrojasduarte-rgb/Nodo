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
    }

    Nodo* temp = primero;
    primero = primero->getSiguiente();

    if (primero == nullptr) {// la lista quedó vacía
        ultimo = nullptr;
    }

    delete temp;
    cantidad--;
    return true;
}

bool Lista::eliminaFinal() {
    if (cantidad == 0) {
        return false;
    }

    if (cantidad == 1) {
        return eliminaInicio();
    }

    Nodo* aux = primero;
    while (aux->getSiguiente() != ultimo) {
        aux = aux->getSiguiente();
    }

    delete ultimo;
    ultimo = aux;
    ultimo->setSiguiente(nullptr);
    cantidad--;
    return true;
}

string Lista::toString() {
    stringstream ss;
    Nodo* actual = primero;

    while (actual != nullptr) {
        ss << actual->getValor();
        if (actual->getSiguiente() != nullptr) {
            ss << " -> ";
        }
        actual = actual->getSiguiente();
    }

    return ss.str();
}

int Lista::obtenerPrimero() {
    if (primero != nullptr) {
        return primero->getValor();
    }else {
        return -1;
    }
}

int Lista::obtenerUltimo() {
    if (ultimo != nullptr) {
        return ultimo->getValor();
    }else {
        return -1;
    }
}

int Lista::sumarElementos() {
    int suma = 0;
    Nodo* actual = primero;
    while (actual != nullptr) {
        suma += actual->getValor();
        actual = actual->getSiguiente();
    }
    return suma;
}

double Lista::promedio() {
    if (cantidad==0) {
        return 0.0;
    }
    return (double)sumarElementos() / cantidad;
}

int Lista::encontrarMaximo() {
    if (primero == nullptr) {
        return -1;
    }
    int MAX = primero->getValor();
    Nodo* actual = primero;

    while (actual != nullptr) {
        if (actual->getValor() > MAX) {
            MAX = actual->getValor();
        }
        actual = actual->getSiguiente();
    }
    return MAX;
}

int Lista::encontrarMinimo() {
    if (primero == nullptr) {
        return -1;
    }
    int MIN = primero->getValor();
    Nodo* actual = primero;
    while (actual != nullptr) {
        if (actual->getValor() < MIN) {
            MIN = actual->getValor();
        }
        actual = actual->getSiguiente();
    }
    return MIN;
}

Nodo* Lista::getPrimero() {
    return primero;
}
Nodo* Lista::getUltimo() {
    return ultimo;
}
void Lista::decrecerCantidad() {
    cantidad--;
}