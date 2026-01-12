//
// Created by gabri on 10-01-2026.
//

#include <iostream>
using namespace std;


class Dato {
    int valor;

public:
    Dato() {
        valor = 0;
    }

    Dato(int v) {
        valor = v;
    }

    int getValor() {
        return valor;
    }

    void setValor(int v) {
        valor = v;
    }
};

class Nodo {
public:
    Nodo* sig;
    Dato dato;

    Nodo(Dato d) {
        dato = d;
        sig = nullptr;
    }
};


Nodo* InsertarNodo(Nodo* head, Dato dato) {
    Nodo* nuevo = new Nodo(dato);
    if (head == nullptr) {
        return nuevo;
    }
    Nodo* aux = head;
    while (aux->sig != nullptr) {
        aux = aux->sig;
    }
    aux->sig = nuevo;
    return nuevo;

}

Nodo* BusquedaNodo(Nodo* head, Dato dato) {
    while (head != nullptr && head->dato.getValor() != dato.getValor()) {
        head = head->sig;
    }
    return head;
}

Nodo* EliminarNodo(Nodo* head, Dato dato) {

    if (head == nullptr) {
        return nullptr;
    }

    if (head->dato.getValor() == dato.getValor()) {
        Nodo* aux = head;
        head = head->sig;
        delete aux;
        return head;
    }

    Nodo* aux = head;

    while (aux->sig != nullptr) {
        if (aux->sig->dato.getValor() == dato.getValor()) {
            Nodo* aux2 = aux->sig;
            aux->sig = aux->sig->sig;
            delete aux2;
            return head;

        }
        aux = aux->sig;
    }
    return head;


}
