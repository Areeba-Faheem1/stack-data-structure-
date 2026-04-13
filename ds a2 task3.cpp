#include <iostream>
using namespace std;

int* arr;          
int frontIdx = -1; 
int rearIdx = -1; 
int maxSize;       

bool isEmpty() {
    return frontIdx == -1;
}

bool isFull() {
    return (rearIdx + 1) % maxSize == frontIdx;
}

void enqueue(int value) {
    if (isFull()) {
        cout << "Queue is full max = " << maxSize - 1 << endl;
        return;
    }

    if (isEmpty()) {
        frontIdx = 0;   
        rearIdx = 0;
    }
    else {
        rearIdx = (rearIdx + 1) % maxSize;  
    }

    arr[rearIdx] = value;
    cout << value << " enqueued"<<endl;
}

void dequeue() {
    if (isEmpty()) {
        cout << "Queue is empty"<<endl;
        return;
    }

    int removed = arr[frontIdx];

    if (frontIdx == rearIdx) {
        frontIdx = -1;
        rearIdx = -1;
    }
    else {
        frontIdx = (frontIdx + 1) % maxSize;  
    }

    cout << removed << " dequeued"<<endl;
}

void peek() {
    if (isEmpty()) {
        cout << "Queue is empty" << endl;
        return;
    }
    cout << " Front element is: " << arr[frontIdx] << endl;
}

void display() {
    if (isEmpty()) {
        cout << "Queue is empty";
        return;
    }

    cout << "Queue (Front --> Rear): ";
    int i = frontIdx;
    while (true) {
        cout << arr[i];
        if (i == rearIdx) break;
        cout << " -> ";
        i = (i + 1) % maxSize;   
    }
    cout << "Front Index = " << frontIdx<< " Rear Index = " << rearIdx << endl;
}

int main() {

    cout << "Enter queue capacity: ";
    cin >> maxSize;
    maxSize++;   

    arr = new int[maxSize];  

    int choice, value;

    do {
        cout << "  1. Enqueue (Insert)"<<endl;
        cout << "  2. Dequeue (Remove)"<<endl;
        cout << "  3. Peek    (View Front)"<<endl;
        cout << "  4. Display Queue"<<endl;
        cout << "  5. Check isEmpty"<<endl;
        cout << "  6. Check isFull"<<endl;
        cout << "  7. Exit"<<endl;
        cout << "  Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "  Enter value to enqueue: ";
            cin >> value;
            enqueue(value);
            display();
            break;
        case 2:
            dequeue();
            display();
            break;
        case 3:
            peek();
            break;
        case 4:
            display();
            break;
        case 5:
            if (isEmpty())
                cout << "Queue is empty";
            else
                cout << "Queue is not empty"<<endl;
            break;
        case 6:
            if (isFull())
                cout << "Queue is full";
            else
                cout << "Queue is not full";
            break;
        case 7:
            cout << "Exit bye";
            break;
        default:
            cout << "Invalid choice please enter 1-7";
        }
    } while (choice != 7);

    delete[] arr;  
    return 0;
}