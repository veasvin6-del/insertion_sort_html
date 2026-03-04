// ============================================================
//  PBL Project - Sorting Algorithm
//  Group Topic : Insertion Sort (Group 5)
//  File        : linkedlist_insertion_sort.cpp
//  Struct      : Node
//  Class       : LinkedList
//  Methods     : insertBegin / removeBegin / display 
//                sortAscending / sortDescending
// ============================================================

#include <iostream>
using namespace std;

// Node structure
struct Node {
    int   data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

class LinkedList {
private:
    Node* head;

public:
    // Constructor
    LinkedList() : head(nullptr) {}

    // Destructor
    ~LinkedList() {
        while (head) removeBegin();
    }

    // Insert at beginning
    void insertBegin(int val) {
        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;
    }

    // Remove from beginning
    void removeBegin() {
        if (!head) {
            cout << "List is empty!" << endl;
            return;
        }
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    // Display list
    void display() {
        if (!head) {
            cout << "NULL (empty)" << endl;
            return;
        }
        Node* curr = head;
        while (curr) {
            cout << curr->data;
            if (curr->next) cout << " -> ";
            curr = curr->next;
        }
        cout << " -> NULL" << endl;
    }

    // ===============================
    // Ascending Insertion Sort
    // ===============================
    void sortAscending() {
        if (!head || !head->next) return;

        Node* sorted = nullptr;
        Node* curr = head;

        while (curr) {
            Node* next = curr->next;

            if (!sorted || sorted->data >= curr->data) {
                curr->next = sorted;
                sorted = curr;
            } else {
                Node* s = sorted;
                while (s->next && s->next->data < curr->data)
                    s = s->next;

                curr->next = s->next;
                s->next = curr;
            }

            curr = next;
        }

        head = sorted;
    }

    // ===============================
    // Descending Insertion Sort
    // ===============================
    void sortDescending() {
        if (!head || !head->next) return;

        Node* sorted = nullptr;
        Node* curr = head;

        while (curr) {
            Node* next = curr->next;

            if (!sorted || sorted->data <= curr->data) {
                curr->next = sorted;
                sorted = curr;
            } else {
                Node* s = sorted;
                while (s->next && s->next->data > curr->data)
                    s = s->next;

                curr->next = s->next;
                s->next = curr;
            }

            curr = next;
        }

        head = sorted;
    }
};

// ============================================================
//  main - demonstration
// ============================================================

int main() {
    cout << "========================================" << endl;
    cout << " LinkedList Class - Insertion Sort Demo " << endl;
    cout << "========================================" << endl;

    LinkedList ll;

    cout << "\n>> insertBegin: 5, 3, 8, 1, 6" << endl;
    ll.insertBegin(5);
    ll.insertBegin(3);
    ll.insertBegin(8);
    ll.insertBegin(1);
    ll.insertBegin(6);
    cout << "After insert : ";
    ll.display();

    cout << "\n>> sortAscending()" << endl;
    ll.sortAscending();
    cout << "Ascending  : ";
    ll.display();

    cout << "\n>> sortDescending()" << endl;
    ll.sortDescending();
    cout << "Descending : ";
    ll.display();

    return 0;
}