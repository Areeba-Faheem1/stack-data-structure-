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

class Stack {
private:
    Node* top;
    int stackSize;
    int maxSize;

public:
    Stack(int max) {
        top = NULL;
        stackSize = 0;
        maxSize = max;
    }

    ~Stack() {
        while (top != NULL) {
            Node* temp = top;
            top = top->next;
            delete temp;
        }
    }

    bool isEmpty() {
        return top == NULL;
    }

    bool isFull() {
        return stackSize == maxSize;
    }

    void push(int value) {
        if (isFull()) {
            cout << "Stack is full" << endl;
            return;
        }
        Node* newNode = new Node(value);
        newNode->next = top;
        top = newNode;
        stackSize++;
        cout << value << " pushed to stack" << endl;
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack is empty" << endl;
            return;
        }
        Node* temp = top;
        int removed = top->data;
        top = top->next;
        delete temp;
        stackSize--;
        cout << removed << " popped from stack" << endl;
    }

    void peek() {
        if (isEmpty()) {
            cout << "stack is empty" << endl;
            return;
        }
        cout << "Top element is: " << top->data << endl;
    }

    void display() {
        if (isEmpty()) {
            cout << "stack is empty" << endl;
            return;
        }
        cout << "Stack (Top --> Bottom): ";
        Node* temp = top;
        while (temp != NULL) {
            cout << temp->data;
            if (temp->next != NULL) cout << " -> ";
            temp = temp->next;
        }
        cout << endl;
        cout << "total elements: " << stackSize << endl;
    }

    void checkEmpty() {
        if (isEmpty())
            cout << "stack is empty" << endl;
        else
            cout << "Stack is not empty Size = " << stackSize << endl;
    }
};

int main() {
    int maxSize;
    cout << "Enter max stack size: ";
    cin >> maxSize;

    Stack s(maxSize);

    int choice, value;
    do {
        
        cout << "  1. Push " << endl;
        cout << "  2. Pop" << endl;
        cout << "  3. Peek " <<endl;
        cout << "  4. Display Stack" <<endl;
        cout << "  5. Check if Empty" << endl;
        cout << "  6. Exit" << endl;
       
        cout << "  Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value to push: ";
            cin >> value;
            s.push(value);
            s.display();
            break;
        case 2:
            s.pop();
            s.display();
            break;
        case 3:
            s.peek();
            break;
        case 4:
            s.display();
            break;
        case 5:
            s.checkEmpty();
            break;
        case 6:
            cout << "Exit. Bye!" << endl;
            break;
        default:
            cout << "Invalid choice. Please enter between 1-6" << endl;
        }
    } while (choice != 6);

    return 0;
}