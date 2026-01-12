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

    Nodo(Dato d) {
        dato = d;
        sig = nullptr;

    }
};

Nodo* InsertarNodo(Nodo* head, Dato dato) {
    Nodo* nuevo = new Nodo(dato);
    if (head == nullptr) {
        nuevo->sig = nuevo;
        head = nuevo;
        return nuevo;
    }
    Nodo* aux = head;
    while (aux->sig != head) {
        aux = aux->sig;
    }
    aux->sig = nuevo;
    nuevo->sig = head;
    return nuevo;
}

Nodo* BusquedaNodo(Nodo* head, Dato dato) {
    if (head == nullptr) {
        return nullptr;
    }
    Nodo* aux = head;
    bool primerapasada = true;
    while (aux != head || primerapasada) {
        primerapasada = false;
        if (dato.getValor() == aux->dato.getValor()) {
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
    //si hay uno solo
    if (head->sig == head && head->dato.getValor() == dato.getValor()) {
        delete head;
        return nullptr;
    }
    Nodo* aux = head;
    Nodo* ant = nullptr;
    bool primerapasada = true;
    while (aux != head || primerapasada) {
        primerapasada = false;
        if (aux->dato.getValor() == dato.getValor()) {
            if (aux == head) {
                Nodo* ultimo = head;
                while (ultimo->sig != head) {
                    ultimo = ultimo->sig;
                }
                head = head->sig;
                ultimo->sig = head;
            }
            else {
                ant->sig = aux->sig;
            }
            delete aux;
            return head;
        }
        ant = aux;
        aux = aux->sig;
    }

    return head;
}