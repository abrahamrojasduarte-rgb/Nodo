//
// Created by ESCINF on 19/01/2026.
//

#include "Busqueda.h"
#include "Lista.h"
#include "Nodo.h"

bool Busqueda::buscar(int valor) {
    bool s = false;
    Nodo* aux = getPrimero();
    while (aux != NULL) {
        if (aux->getValor() == valor) {
            s = true;
            break;
        }
        aux = aux->getSiguiente();
    }
    return s;
}

int Busqueda::contarApariciones(int valor) {
    int contador = 0;
    Nodo* aux = getPrimero();
    while (aux != NULL) {
        if (aux->getValor() == valor) {
            contador++;
        }
        aux = aux->getSiguiente();
    }
    return contador;
}

int Busqueda::obtenerPosicion(int valor) {
    Nodo* aux = getPrimero();
    int pos = 0;
    while (aux != NULL) {
        if (aux->getValor() == valor) {
            return pos;
        }
        pos++;
        aux = aux->getSiguiente();
    }
    return -1;
}

bool Busqueda::eliminarPorValor(int valor) {
    if (vacia()) {
        return false;
    }

    if (getPrimero()->getValor() == valor) {
        eliminaInicio();
        return true;
    }

    Nodo* aux = getPrimero();

    while (aux->getSiguiente() != nullptr) {

        if (aux->getSiguiente()->getValor() == valor) {

            if (aux->getSiguiente() == getUltimo()) {
                eliminaFinal();
            } else {
                Nodo* borrar = aux->getSiguiente();
                aux->setSiguiente(borrar->getSiguiente());
                delete borrar;
                decrecerCantidad();
            }

            return true;
        }

        aux = aux->getSiguiente();
    }

    return false;
}

int Busqueda::eliminarTodasLasOcurrencias(int valor) {
    int contador = 0;
    while (eliminarPorValor(valor)) {
        contador++;
    }
    return contador;
}
