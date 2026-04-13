#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

class Queue {
private:
    Node* frontPtr;
    Node* rearPtr;
    int   queueSize;
    int   maxSize;

public:
    Queue(int max) {
        frontPtr = NULL;
        rearPtr = NULL;
        queueSize = 0;
        maxSize = max;
    }

    ~Queue() {
        while (frontPtr != NULL) {
            Node* temp = frontPtr;
            frontPtr = frontPtr->next;
            delete temp;
        }
    }

    bool isEmpty() {
        return frontPtr == NULL;
    }

    bool isFull() {
        return queueSize == maxSize;
    }

    void enqueue(int value) {
        if (isFull()) {
            cout << "Queue is full" << endl;
            return;
        }
        Node* newNode = new Node(value);
        if (isEmpty()) {
            frontPtr = newNode;
            rearPtr = newNode;
        }
        else {
            rearPtr->next = newNode;
            rearPtr = newNode;
        }
        queueSize++;
        cout << value << " enqueued to queue" << endl;
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
            return;
        }
        Node* temp = frontPtr;
        int removed = frontPtr->data;
        frontPtr = frontPtr->next;
        if (frontPtr == NULL)
            rearPtr = NULL;
        delete temp;
        queueSize--;
        cout << removed << " dequeued from queue" << endl;
    }

    void viewFront() {
        if (isEmpty()) {
            cout << "queue is empty" << endl;
            return;
        }
        cout << "Front element is: " << frontPtr->data << endl;
    }

    void display() {
        if (isEmpty()) {
            cout << "queue is empty" << endl;
            return;
        }
        cout << "Queue (Front --> Rear): ";
        Node* temp = frontPtr;
        while (temp != NULL) {
            cout << temp->data;
            if (temp->next != NULL) cout << " -> ";
            temp = temp->next;
        }
        cout << endl;
        cout << "total elements: " << queueSize << endl;
    }

    void checkEmpty() {
        if (isEmpty())
            cout << "queue is empty" << endl;
        else
            cout << "Queue is not empty. Size = " << queueSize << endl;
    }
};

int main() {
    int maxSize;
    cout << "Enter max queue size: ";
    cin >> maxSize;

    Queue q(maxSize);

    int choice, value;
    do {
        cout << "  1. Enqueue" << endl;
        cout << "  2. Dequeue" << endl;
        cout << "  3. Front " <<endl;
        cout << "  4. Display Queue" << endl;
        cout << "  5. Check if Empty" <<endl;
        cout << "  6. Exit" << endl;
        cout << "  Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value to enqueue: ";
            cin >> value;
            q.enqueue(value);
            q.display();
            break;
        case 2:
            q.dequeue();
            q.display();
            break;
        case 3:
            q.viewFront();
            break;
        case 4:
            q.display();
            break;
        case 5:
            q.checkEmpty();
            break;
        case 6:
            cout << "Exit. Bye!" << endl;
            break;
        default:
            cout << "Invalid choice. Please enter 1-6" << endl;
        }
    } while (choice != 6);

    return 0;
}