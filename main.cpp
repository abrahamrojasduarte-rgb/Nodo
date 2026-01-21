#include <iostream>
#include "Lista.h"
#include "Busqueda.h"
#include "Pila.h"
#include "Cola.h"

using namespace std;

int main() {
Lista miLista;

/*cout << "=== Pruebas de Lista ===" << endl << endl;

// Prueba 1: Verificar lista vacía inicial
cout << "1. Verificando lista vacía inicial" << endl;
cout << "¿Está vacía? " << (miLista.vacia() ? "Sí" : "No") << endl;
cout << "Cantidad: " << miLista.getCan() << endl;
cout << "Esperado: Sí, Cantidad: 0" << endl << endl;

// Prueba 2: Agregar elementos al inicio
cout << "2. Agregando elementos al inicio: 10, 20, 30" << endl;
miLista.agregarInicio(10);
miLista.agregarInicio(20);
miLista.agregarInicio(30);
cout << "¿Está vacía? " << (miLista.vacia() ? "Sí" : "No") << endl;
cout << "Cantidad: " << miLista.getCan() << endl;
cout << "Esperado: No, Cantidad: 3" << endl << endl;

// Prueba 3: Agregar elementos al final
cout << "3. Agregando elementos al final: 40, 50" << endl;
miLista.agregarFinal(40);
miLista.agregarFinal(50);
cout << "Cantidad: " << miLista.getCan() << endl;
cout << "Esperado: Cantidad: 5" << endl << endl;

// Prueba 4: Agregar al inicio después de tener elementos
cout << "4. Agregando más elementos al inicio: 5" << endl;
miLista.agregarInicio(5);
cout << "Cantidad: " << miLista.getCan() << endl;
cout << "Esperado: Cantidad: 6" << endl << endl;

// Prueba 5: Agregar al final después de tener elementos
cout << "5. Agregando más elementos al final: 60" << endl;
miLista.agregarFinal(60);
cout << "Cantidad: " << miLista.getCan() << endl;
cout << "Esperado: Cantidad: 7" << endl << endl;

// Prueba 6: Verificar que no está vacía
cout << "6. Verificando que la lista no está vacía" << endl;
cout << "¿Está vacía? " << (miLista.vacia() ? "Sí" : "No") << endl;
cout << "Esperado: No" << endl << endl;

// Prueba 7: Crear una nueva lista y agregar solo al final
cout << "7. Creando nueva lista y agregando solo al final: 100, 200, 300" << endl;
Lista nuevaLista;
nuevaLista.agregarFinal(100);
nuevaLista.agregarFinal(200);
nuevaLista.agregarFinal(300);
cout << "Cantidad: " << nuevaLista.getCan() << endl;
cout << "¿Está vacía? " << (nuevaLista.vacia() ? "Sí" : "No") << endl;
cout << "Esperado: Cantidad: 3, Vacía: No" << endl << endl;

// Prueba 8: Agregar un solo elemento al inicio en lista vacía
cout << "8. Creando lista vacía y agregando un solo elemento al inicio: 999" << endl;
Lista listaSola;
listaSola.agregarInicio(999);
cout << "Cantidad: " << listaSola.getCan() << endl;
cout << "¿Está vacía? " << (listaSola.vacia() ? "Sí" : "No") << endl;
cout << "Esperado: Cantidad: 1, Vacía: No" << endl << endl;

// Prueba 9: Agregar un solo elemento al final en lista vacía
cout << "9. Creando lista vacía y agregando un solo elemento al final: 888" << endl;
Lista listaSola2;
listaSola2.agregarFinal(888);
cout << "Cantidad: " << listaSola2.getCan() << endl;
cout << "¿Está vacía? " << (listaSola2.vacia() ? "Sí" : "No") << endl;
cout << "Esperado: Cantidad: 1, Vacía: No" << endl << endl;

cout << "=== Todas las pruebas completadas ===" << endl;
*/

 Lista l;
    cout << "Lista vacia: " << l.vacia() << endl;

    l.agregarInicio(10);
    l.agregarFinal(20);
    l.agregarInicio(5);
    l.agregarFinal(30);

    cout << "Lista: " << l.toString() << endl;
    cout << "Cantidad: " << l.getCan() << endl;
    cout << "Primer elemento: " << l.obtenerPrimero() << endl;
    cout << "Ultimo elemento: " << l.obtenerUltimo() << endl;
    cout << "Sumar elementos: " << l.sumarElementos() << endl;
    cout << "Promedio: " << l.promedio() << endl;
    cout << "Maximo: " << l.encontrarMaximo() << endl;
    cout << "Minimo: " << l.encontrarMinimo() << endl;

    l.eliminaInicio();
    l.eliminaFinal();
    cout << "Lista luego de eliminar inicio y final: " << l.toString() << endl;

    Busqueda b;
    b.agregarFinal(7);
    b.agregarFinal(3);
    b.agregarFinal(7);
    b.agregarFinal(5);
    b.agregarFinal(7);

    cout << "Busqueda lista: " << b.toString() << endl;
    cout << "Buscar 5: " << b.buscar(5) << endl;
    cout << "Buscar 100: " << b.buscar(100) << endl;
    cout << "Apariciones de 7: " << b.contarApariciones(7) << endl;
    cout << "Posicion de 3: " << b.obtenerPosicion(3) << endl;

    b.eliminarPorValor(7);
    cout << "Eliminar una ocurrencia de 7: " << b.toString() << endl;

    cout << "Eliminar todas las ocurrencias de 7: "
         << b.eliminarTodasLasOcurrencias(7) << endl;
    cout << "Lista resultante: " << b.toString() << endl;

    Pila p;
    p.push(1);
    p.push(2);
    p.push(3);

    cout << "Top de la pila: " << p.top() << endl;
    cout << "Pop de la pila: " << p.pop() << endl;
    cout << "Pop de la pila: " << p.pop() << endl;
    cout << "Tamano de la pila: " << p.tamano() << endl;
    cout << "Pila vacia: " << p.estaVacia() << endl;

    Cola c;
    c.encolar(100);
    c.encolar(200);
    c.encolar(300);

    cout << "Frente de la cola: " << c.frente() << endl;
    cout << "Desencolar: " << c.desencolar() << endl;
    cout << "Desencolar: " << c.desencolar() << endl;
    cout << "Tamano de la cola: " << c.tamano() << endl;
    cout << "Cola vacia: " << c.estaVacia() << endl;

    return 0;
}