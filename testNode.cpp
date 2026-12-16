#include <iostream>
#include "Node.h"

int main() {
    // Secuencia enlazada: P -> R -> A
    Node<char>* first = new Node<char>('P', new Node<char>('R', new Node<char>('A')));

    std::cout << "Secuencia: ";
    Node<char>* aux = first;
    while (aux != nullptr) {
        std::cout << *aux << " ";
        aux = aux->next;
    }
    std::cout << std::endl;

    while (first != nullptr) {
        aux = first->next;
        delete first;
        first = aux;
    }
}
