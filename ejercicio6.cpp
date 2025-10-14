#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

Node* insertionSortLinkedList(Node* head) {
    if (head == nullptr || head->next == nullptr) {
		return head; // Vacia o un solo elemento
    }

    Node* sorted = nullptr;
    Node* current = head; // Recorremos la lista original

    while (current != nullptr) {
        Node* next = current->next;

        // Caso 1: Insertar al inicio de la lista ordenada
        if (sorted == nullptr || current->data < sorted->data) {
            current->next = sorted;
            sorted = current;
        }
        // Caso 2: Buscar posición correcta en medio o final
        else {
            Node* temp = sorted;
            while (temp->next != nullptr && temp->next->data < current->data) {
                temp = temp->next;
            }
            current->next = temp->next;
            temp->next = current;
        }

        current = next; // Avanzar nodo
    }

    return sorted; // Devolver nueva cabeza de la lista ordenada
}

void printList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        std::cout << current->data << " ";
        current = current->next;
    }
    std::cout << std::endl;
}

Node* createList() {
    Node* head = new Node(4);
    head->next = new Node(2);
    head->next->next = new Node(1);
    head->next->next->next = new Node(3);
    head->next->next->next->next = new Node(7);
    head->next->next->next->next->next = new Node(0);
    head->next->next->next->next->next->next = new Node(11);
    head->next->next->next->next->next->next->next = new Node(23);
    head->next->next->next->next->next->next->next->next = new Node(24);
    return head;
}

int main() {
    Node* head = createList();

    std::cout << "Lista original: ";
    printList(head);

    head = insertionSortLinkedList(head);

    std::cout << "Lista ordenada: ";
    printList(head);

    return 0;
}