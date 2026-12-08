#include <iostream>
#include <stdio.h>
using namespace std;

void insertNode(int key, string data);
void displayList();
void deleteElement(Node* elementToRemove);

struct Node { //kod 9_01
    int key = -1;
    string data = "";
    Node* next = nullptr;
};

Node* head = nullptr;
Node* lastAdded = nullptr; //globalny wskaznik zawsze pokazujacy pierwszy wezel

void insertNode(int key, string data) {
    Node* newNode = new Node();
    newNode->key = key;
    newNode->data = data;
    newNode->next = nullptr;
    if (head == nullptr) {
        head = newNode; //jak nic nie ma, stworzy pierszy wezel
        lastAdded = newNode;
    }else {
        lastAdded->next;
        lastAdded = newNode;
    }
}

void displayList() {
    Node* temp = head;
    while (temp != nullptr) {
        cout << "Key: " << temp->key << ", Data: " << temp->data << endl;
        temp = temp->next;
    }
}

int main() {
    int x;       //numer działania z menu
    int i;       //numer elementu
    int element;
    int key;
    string data;

    cout << "MENU" << endl;
    cout << "1. Dodaj nowy element" << endl;
    cout << "2. Usun element" << endl;
    cout << "3. Pokaz liste" << endl;
    cout << "9. Wyjdz z programu" << endl;
    cin >> x;

    switch () {
        case '1':                    //dodawanie nowego elementu
            if (head != nullptr) {   //na koniec listy
                lastAdded->next;
                lastAdded = newNode;
            }
            else(head == nullptr) {
                head = newNode;      //na początek
                lastAdded = newNode;
            }
        case '2':
            cout << "Lista: " << endl;
            displayList();

            cout << "Ktory element usunac?" << endl;
            cin >> i;

            for (head = 0; head < i; head++) {
                Node* elementToRemove = i;
            }

            if (head==elementToRemove || elementToRemove->next==nullptr) {
                head == nullptr;
                lastAdded == nullptr;
                delete elementToRemove;
            }else (head == elementToRemove || elementToRemove->next!= nullptr) {
                head->next;
            }
            else (head != elementToRemove || elementToRemove->next == nullptr) {
                for (head = 0; head < element; head++) {
                    element->next == elemntToRemove;
                        next *= = nullptr;
                }

            }

                
            





    }



}

