//
// Created by ESCINF on 19/01/2026.
//

#ifndef CLASE15_01_26_BUSQUEDA_H
#define CLASE15_01_26_BUSQUEDA_H

#include "Lista.h"
class Busqueda : public Lista {
    public:
    bool buscar(int valor);
    int contarApariciones(int valor);
    int obtenerPosicion(int valor);
    bool eliminarPorValor(int valor);
    int eliminarTodasLasOcurrencias(int valor);
};


#endif //CLASE15_01_26_BUSQUEDA_H