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
    Nodo* ant;

    Nodo(Dato d) {
        dato = d;
        sig = nullptr;
        ant = nullptr;

    }
};


Nodo* InsertarNodo(Nodo* head, Dato dato) {
    Nodo* nuevo = new Nodo(dato);
    if (head == nullptr) {
        nuevo->sig = nullptr;
        nuevo->ant = nullptr;
        return nuevo;
    }
    Nodo* aux = head;
    Nodo* ant = nullptr;
    while (aux->sig != nullptr) {
        ant = aux;
        aux = aux->sig;
    }
    aux->sig = nuevo;
    nuevo->ant = aux;
    return nuevo;

}


Nodo* BusquedaNodo(Nodo* head, Dato dato) {
    while (head != nullptr) {
        if (dato.getValor() == head->dato.getValor()) {
            return head;
        }
        head = head->sig;
    }
    return nullptr;
}

Nodo* EliminarNodo(Nodo* head, Dato dato) {
    if (head == nullptr) {
        return nullptr;
    }
    Nodo* aux = head;
    // borrar el primero
    if (aux->dato.getValor() == dato.getValor()) {
        head = aux->sig;
        if (head != nullptr) {
            head->ant = nullptr;
        }
        delete aux;
        return head;
    }

    while (aux != nullptr) {
        if (aux->dato.getValor() == dato.getValor()) {

            // Reconectar
            if (aux->sig != nullptr) {
                aux->sig->ant = aux->ant;
            }
            if (aux->ant != nullptr) {
                aux->ant->sig = aux->sig;
            }

            delete aux;
            return head;
        }
        aux = aux->sig;
    }

    return head;



}