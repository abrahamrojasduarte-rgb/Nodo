//
// Created by Abraham on 1/21/2026.
//

#include "Duplicado.h"

Duplicado::Duplicado() {
    primero = nullptr;
    ultimo = nullptr;
    cantidad = 0;
}

Duplicado::~Duplicado() {
    Nodo* aux = primero;
    while (aux != nullptr) {
        Nodo* temp = aux->getSiguiente();
        aux = aux->getSiguiente();
        delete temp;
    }
    primero = nullptr;
    ultimo = nullptr;
    cantidad = 0;
}

bool Duplicado::tieneDuplicados() {
    Nodo* aux = primero;
    while (aux != nullptr) {
        Nodo* temp = aux->getSiguiente();
        while (temp != nullptr) {
            if (aux->getValor()==temp->getValor()) {
                 return true;
            }
            temp = temp->getSiguiente();
        }
        aux = aux->getSiguiente();
    }
    return false;
}

void Duplicado::eliminarDuplicados() {
    Nodo* aux = primero;

    while (aux != nullptr) {
        Nodo* temp = aux;

        while (temp->getSiguiente() != nullptr) {
            Nodo* actual = temp->getSiguiente();

            if (actual->getValor()==aux->getValor()) {
                temp->setSiguiente(actual->getSiguiente());

                if (actual == ultimo) {
                    ultimo = temp;
                }

                delete actual;
            }else {
                temp = temp->getSiguiente();
            }
        }
    aux = aux->getSiguiente();
    }
}

int Duplicado::contarUnicos() {
    int unicos = 0;
    Nodo* aux = primero;

    while (aux != nullptr) {
        bool repetidoAntes = false;

        Nodo* temp = primero;
        while (temp != aux) {
            if (temp->getValor() == aux->getValor()) {
                repetidoAntes = true;
                break;
            }
            temp = temp->getSiguiente();
        }

        if (!repetidoAntes) {
            unicos++;
        }

        aux = aux->getSiguiente();
    }

    return unicos;
}

Duplicado * Duplicado::obtenerUnicos() {
}
