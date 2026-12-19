#include <iostream>
using namespace std;

#define MAX 5

int stack[MAX], top = -1;


void push(int value) {
    if (top == MAX - 1) {
        cout << "STACK OVERFLOW !!\n";
    } else {
                top = top + 1;
     stack[top] = value;
        cout << value << " pushed into stack\n";
    }
}


void pop() {
    if (top == -1) {
        cout << "STACK UNDERFLOW !!\n";
    } else {
        cout << stack[top] << " popped from stack\n";
        top = top - 1;
    }
}

// Display stack
void display() {
    if (top == -1) {
        cout << "Stack is empty!\n";
    } else {
        cout << "Stack elements are:\n";
        for (int i = 0; i <= top; i++) {
            cout << stack[i] << "\n";
        }
    }
}

int main() {
    push(10);
    push(20);
    push(30); 

    display();

    pop();
    pop();
    display();

     } 