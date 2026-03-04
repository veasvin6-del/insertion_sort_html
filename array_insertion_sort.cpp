// ============================================================
//  PBL Project - Sorting Algorithm
//  Group Topic : Insertion Sort (Group 5)
//  File        : array_insertion_sort.cpp
//  Class       : Array
//  Methods   : insertBegin / removeBegin / display / sorting
// ============================================================

#include <iostream>
using namespace std;

class Array {
private:
    int* data;
    int  size;
    int  capacity;

public:
    // Constructor
    Array(int cap) : capacity(cap), size(0) {
        data = new int[cap];
    }

    // Destructor
    ~Array() { delete[] data; }

    // insertBegin - adds value at index [0], shifts all right
    // Time: O(n)
    void insertBegin(int val) {
        if (size == capacity) {
            cout << "Array is full!" << endl;
            return;
        }
        for (int i = size; i > 0; i--)
            data[i] = data[i - 1];
        data[0] = val;
        size++;
    }

    // removeBegin - removes index [0], shifts all left
    // Time: O(n)
    void removeBegin() {
        if (size == 0) {
            cout << "Array is empty!" << endl;
            return;
        }
        for (int i = 0; i < size - 1; i++)
            data[i] = data[i + 1];
        size--;
    }

    // display - prints all elements
    // Time: O(n)
    void display() {
        if (size == 0) { cout << "[ empty ]" << endl; return; }
        cout << "[ ";
        for (int i = 0; i < size; i++) {
            cout << data[i];
            if (i < size - 1) cout << ", ";
        }
        cout << " ]" << endl;
    }

    // sorting - Insertion Sort algorithm
    // Best:  O(n)   - already sorted
    // Avg:   O(n^2)
    // Worst: O(n^2) - reverse sorted
    // Space: O(1)   - in-place
// sortAscending - Smallest to Biggest
void sortAscending() {
    for (int i = 1; i < size; i++) {
        int key = data[i];
        int j = i - 1;

        while (j >= 0 && data[j] > key) {
            data[j + 1] = data[j];
            j--;
        }
        data[j + 1] = key;
    }
}

// sortDescending - Biggest to Smallest
void sortDescending() {
    for (int i = 1; i < size; i++) {
        int key = data[i];
        int j = i - 1;

        while (j >= 0 && data[j] < key) {
            data[j + 1] = data[j];
            j--;
        }
        data[j + 1] = key;
    }
}

    void sorting() {
        sortAscending(); // default to ascending order
    }
};

// ============================================================
//  main - demonstration
// ============================================================
int main() {
    cout << "========================================" << endl;
    cout << "   Array Class - Insertion Sort Demo    " << endl;
    cout << "========================================" << endl;

    Array arr(10);

    cout << "\n>> insertBegin: 5, 3, 8, 1, 6" << endl;
    arr.insertBegin(5);
    arr.insertBegin(3);
    arr.insertBegin(8);
    arr.insertBegin(1);
    arr.insertBegin(6);
    cout << "After insert : "; arr.display();

    cout << "\n>> sorting()" << endl;
    arr.sorting();
    cout << "After sort   : "; arr.display();

    cout << "\n>> removeBegin() x2" << endl;
    arr.removeBegin();
    arr.removeBegin();
    cout << "After remove : "; arr.display();

    cout << "\n>> insertBegin: 2, 9" << endl;
    arr.insertBegin(2);
    arr.insertBegin(9);
    cout << "After insert : "; arr.display();

    cout << "\n>> sorting() again" << endl;
    arr.sorting();
    cout << "Final sorted : "; arr.display();

    cout << "\n>> sortAscending()" << endl;
    arr.sortAscending();
    cout << "Ascending  : "; arr.display();

    cout << "\n>> sortDescending()" << endl;
    arr.sortDescending();
    cout << "Descending : "; arr.display();

    return 0;
}

/*
  COMPILE:  g++ -o array_sort array_insertion_sort.cpp
  RUN:      ./array_sort

  EXPECTED OUTPUT:
    After insert : [ 6, 1, 8, 3, 5 ]
    After sort   : [ 1, 3, 5, 6, 8 ]
    After remove : [ 3, 5, 6, 8 ]
    After insert : [ 9, 2, 3, 5, 6, 8 ]
    Final sorted : [ 2, 3, 5, 6, 8, 9 ]
*/