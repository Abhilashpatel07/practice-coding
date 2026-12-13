#include <iostream>
using namespace std;

class node {
public: // Made data and next accessible to LinkedList
    int data;
    node* next;

    node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

class LinkedList {
    node* head;
    node* tail;

public:
    LinkedList() {
        head = NULL;
        tail = NULL;
    }

    void insert(int data) { // Changed return type from int to void
        node* newnode = new node(data);
        if (head == NULL) {
            head = newnode;
            tail = newnode;
        } else {
            tail->next = newnode;
            tail = newnode;
        }
    }

    int NthNodeFromLast(int n) {
        node* temp = head;
        int count = 0;
        while (temp != NULL) {
            count++;
            temp = temp->next;
        }

        // Guard against n <= 0 as well as n > count
        if (n <= 0 || n > count) {
            cout << "Invalid value of n" << endl;
            return -1;
        }

        temp = head;
        for (int i = 0; i < count - n; i++) {
            temp = temp->next;
        }
        return temp->data;
    }

    void print() {
        node* temp = head;
        while (temp != NULL) {
            cout << temp->data << "->";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    LinkedList list;
    int n1;
    cout << "Enter the number of nodes : ";
    cin >> n1;

    for (int i = 0; i < n1; i++) {
        int x;
        cout << "Enter element " << i + 1 << " of linked list : ";
        cin >> x;
        list.insert(x);
    }

    int n2;
    cout << "Enter the value of n to find the nth node from last : ";
    cin >> n2;

    int result = list.NthNodeFromLast(n2);
    if (result != -1) {
        cout << "The " << n2 << "th node from the last is : " << result << endl;
    }

    cout << "The elements of linked list are : ";
    list.print();

    return 0;
}
