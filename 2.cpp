#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;


void insertBeginning() {
    Node* newNode = new Node();
    
    cout << "Enter value: ";
    cin >> newNode->data;

    newNode->next = head;
    head = newNode;

    cout << "Node inserted at beginning.\n";
}


void insertEnd() {
    Node* newNode = new Node();
    
    cout << "Enter value: ";
    cin >> newNode->data;
    newNode->next = NULL;

    if(head == NULL) {
        head = newNode;
    }
    else {
        Node* temp = head;
        while(temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    cout << "Node inserted at end.\n";
}

void deleteBeginning() {
    if(head == NULL) {
        cout << "List is empty.\n";
        return;
    }

    Node* temp = head;
    head = head->next;
    delete temp;

    cout << "Node deleted from beginning.\n";
}


void display() {
    if(head == NULL) {
        cout << "List is empty.\n";
        return;
    }

    Node* temp = head;
    cout << "Linked List: ";

    while(temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL\n";
}

int main() {
    int choice;

    do {
        cout << "\n---- Linked List Menu ----\n";
        cout << "1. Insert at Beginning\n";
        cout << "2. Insert at End\n";
        cout << "3. Delete from Beginning\n";
        cout << "4. Display\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                insertBeginning();
                break;
            case 2:
                insertEnd();
                break;
            case 3:
                deleteBeginning();
                break;
            case 4:
                display();
                break;
            case 5:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice\n";
        }

    } while(choice != 5);

    return 0;
}