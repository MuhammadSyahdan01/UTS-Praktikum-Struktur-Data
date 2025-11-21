#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

Node* head = NULL;
void insertEnd(int value) {
    Node* baru = new Node;
    baru->data = value;
    baru->prev = NULL;
    baru->next = head;

    if (head != NULL)
        head->prev = baru;

    head = baru;
}

void deleteLast() {
    if (head == NULL) {
        cout << "List kosong!\n";
        return;
    }
    if (head->next == NULL) {
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;
    while (temp->next->next != NULL) {
        temp = temp->next;
    }
    delete temp->next;
    temp->next = NULL;
}

void viewDepan() {
    if (head == NULL) {
        cout << "List kosong!\n";
        return;
    }

    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << "\n";
}

int main() {
    int menu, value;

    do {
        cout << "\nMenu:\n";
        cout << "1. insert (end)\n";
        cout << "2. delete (last)\n";
        cout << "3. view (depan)\n";
        cout << "4. reverse & view\n";
        cout << "0. exit\n";
        cout << "Pilihan: ";
        cin >> menu;
        switch (menu) {
            case 1:
                cout << "Masukkan nilai: ";
                cin >> value;
                insertEnd(value);
                break;

            case 2:
                deleteLast();
                break;

            case 3:
                viewDepan();
                break;

            case 0:
                cout << "Keluar...\n";
                break;

            default:
                cout << "Menu tidak valid!\n";
        }
    } while (menu != 0);

    return 0;
}