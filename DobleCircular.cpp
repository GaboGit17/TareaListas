//
// Created by gabri on 10-01-2026.
//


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
        nuevo->sig = nuevo;
        nuevo->ant = nuevo;
        return nuevo;
    }
    Nodo* aux = head;
    while (aux->sig != head) {
        aux = aux->sig;
    }
    aux->sig = nuevo;
    nuevo->ant = aux;
    nuevo->sig = head;
    head->ant = nuevo;
    return head;
}

Nodo* BuscarNodo(Nodo* head, Dato dato) {
    if (head == nullptr) {
        return nullptr;
    }
    Nodo* aux = head;
    bool primeravuelta = true;
    while (aux != head || primeravuelta) {
        primeravuelta = false;
        if (aux->dato.getValor() == dato.getValor()) {
            return aux;
        }
        aux = aux->sig;
    }
    return nullptr;
}



Nodo* EliminarNodo(Nodo* head, Dato dato) {
    if (head == nullptr) {
        return nullptr;
    }
    if (head->sig == head && head->dato.getValor() == dato.getValor()) {
        delete head;
        return nullptr;
    }
    Nodo* aux = head;
    Nodo* ant = nullptr;
    bool primeravuelta = true;
    while (aux!= head || primeravuelta) {
        primeravuelta = false;
        if (aux->dato.getValor() == dato.getValor()) {
            if (aux == head) {
                Nodo* ultimo = head->ant;
                head = head->sig;
                ultimo->sig = head;
                head->ant = ultimo;
            }

            else {
                aux->ant->sig = aux->sig;
                aux->sig->ant = aux->ant;
            }
            delete aux;
            return head;
        }
        aux = aux->sig;
    }
    return head;

}

