#include <iostream>
using namespace std;

struct Node {
    int row, col, value;
    Node* next;
};

class SparseMatrix {
private:
    Node* head;
public:
    SparseMatrix() { head = nullptr; }

    void insert(int row, int col, int value) {
        if (value == 0) return; // skip zero values

        Node* newNode = new Node;
        newNode->row = row;
        newNode->col = col;
        newNode->value = value;
        newNode->next = nullptr;

        if (!head) {
            head = newNode;
        } else {
            Node* temp = head;
            while (temp->next != nullptr) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    void display() {
        cout << "\nSparse Matrix (Linked List Representation):\n";
        Node* temp = head;
        while (temp != nullptr) {
            cout << "(" << temp->row << ", " << temp->col << ", " << temp->value << ")\n";
            temp = temp->next;
        }
    }
};

int main() {
    int rows, cols, numNonZero;
    cout << "Enter number of rows, columns, and nonzero elements: ";
    cin >> rows >> cols >> numNonZero;

    SparseMatrix sm;
    cout << "Enter row col value for each nonzero element:\n";
    for (int i = 0; i < numNonZero; i++) {
        int r, c, v;
        cin >> r >> c >> v;
        sm.insert(r, c, v);
    }

    sm.display();
    return 0;
}
