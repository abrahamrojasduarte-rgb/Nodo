#include <iostream>

// ultimo, el siguiente apunta a nulo
#include "Nodo.h"
#include "lista.h"

using namespace std;

int main() {
Lista miLista;

cout << "=== Pruebas de Lista ===" << endl << endl;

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

return 0;
}