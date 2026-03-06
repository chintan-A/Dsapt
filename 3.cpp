#include <iostream>
using namespace std;

#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

int main() {
    int choice, value;

    do {
        cout << "\n1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {

        case 1:
            if(rear == MAX - 1) {
                cout << "Queue Overflow\n";
            } else {
                cout << "Enter value: ";
                cin >> value;

                if(front == -1)
                    front = 0;

                rear++;
                queue[rear] = value;
            }
            break;

        case 2: 
            if(front == -1 || front > rear) {
                cout << "Queue Underflow\n";
            } else {
                cout << "Deleted: " << queue[front] << endl;
                front++;
            }
            break;

        case 3: 
            if(front == -1 || front > rear) {
                cout << "Queue is empty\n";
            } else {
                for(int i = front; i <= rear; i++) {
                    cout << queue[i] << " ";
                }
                cout << endl;
            }
            break;

        case 4:
            cout << "Exit\n";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while(choice != 4);

    return 0;
}