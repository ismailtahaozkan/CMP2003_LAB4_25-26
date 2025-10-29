/************************************************************
 CMP2003 – Data Structures
 Lab 04: Experimental Complexity Analysis using ArrayListType
 Student Version (Skeleton)

 Focus: Compare three search algorithms:
 1. Bad Search (O(n²))
 2. Linear Search (O(n))
 3. Binary Search (O(log n))
************************************************************/

#include <iostream>
#include <chrono>
#include <cstdlib>
#include <ctime>
using namespace std;


// ============================================================
// ArrayListType Template Class (Rule of Three Implemented)
// ============================================================
template <class elemType>
class ArrayListType {
protected:
    elemType *list;
    int length;
    int maxSize;

public:
    ArrayListType(int size = 100) {
        maxSize = size;
        length = 0;
        list = new elemType[maxSize];
    }

    ArrayListType(const ArrayListType& other) {
        maxSize = other.maxSize;
        length = other.length;
        list = new elemType[maxSize];
        for (int i = 0; i < length; i++)
            list[i] = other.list[i];
    }

    ArrayListType& operator=(const ArrayListType& other) {
        if (this != &other) {
            delete[] list;
            maxSize = other.maxSize;
            length = other.length;
            list = new elemType[maxSize];
            for (int i = 0; i < length; i++)
                list[i] = other.list[i];
        }
        return *this;
    }

    ~ArrayListType() { delete[] list; }

    void insertEnd(const elemType &item) {
        if (length < maxSize)
            list[length++] = item;
    }

    int listSize() const { return length; }

    elemType getAt(int i) const { return list[i]; }

    void setAt(int i, elemType val) { list[i] = val; }
};

// ============================================================
// Utility Functions
// ============================================================
template <typename Func>
double measureTime(Func func) {
    auto start = chrono::high_resolution_clock::now();
    func();
    auto end = chrono::high_resolution_clock::now();
    chrono::duration<double, milli> duration = end - start;
    return duration.count();
}

ArrayListType<int> generateRandomList(int n) {
    ArrayListType<int> list(n);
    for (int i = 0; i < n; i++)
        list.insertEnd(rand() % 100000);
    return list;
}

void insertionSort(ArrayListType<int>& arr) {
    for (int i = 1; i < arr.listSize(); i++) {
        int key = arr.getAt(i);
        int j = i - 1;
        while (j >= 0 && arr.getAt(j) > key) {
            arr.setAt(j + 1, arr.getAt(j));
            j--;
        }
        arr.setAt(j + 1, key);
    }
}

// ============================================================
// SEARCH FUNCTIONS – STUDENTS IMPLEMENT HERE
// ============================================================

// TODO: Implement a BADLY CONSTRUCTED search (O(n²))
// Hint: Use a nested loop structure that checks too many times
int badSearch(const ArrayListType<int>& arr, int key) {
    // Your code here
    return -1;
}

// TODO: Implement LINEAR SEARCH (O(n))
// Hint: Traverse each element once and compare to key
int linearSearch(const ArrayListType<int>& arr, int key) {
    // Your code here
    return -1;
}

// TODO: Implement BINARY SEARCH (O(log n))
// Hint: Use low, high, and mid indices on a sorted list
int binarySearch(const ArrayListType<int>& arr, int key) {
    // Your code here
    return -1;
}

// ============================================================
// Main Program (DO NOT MODIFY)
// ============================================================
#ifndef CATCH_TESTING
int main() {
    srand((unsigned)time(0));

    int sizes[] = {1000, 5000, 10000};
    cout << "==============================================\n";
    cout << " CMP2003 – Complexity Analysis (Searches Only)\n";
    cout << "==============================================\n";
    cout << "Size\tBad(ms)\tLinear(ms)\tBinary(ms)\n";

    for (int n : sizes) {
        ArrayListType<int> data = generateRandomList(n);
        ArrayListType<int> sorted = data;
        insertionSort(sorted);

        int key = data.getAt(rand() % n);

        double tBad = measureTime([&]() { badSearch(data, key); });
        double tLinear = measureTime([&]() { linearSearch(data, key); });
        double tBinary = measureTime([&]() { binarySearch(sorted, key); });

        cout << n << "\t" 
             << tBad << "\t" 
             << tLinear << "\t\t" 
             << tBinary << "\n";
    }

    cout << "\nInterpretation:\n";
    cout << "- Bad Search grows ~quadratically (O(n²)).\n";
    cout << "- Linear Search grows linearly (O(n)).\n";
    cout << "- Binary Search grows logarithmically (O(log n)).\n";

    return 0;
}

#endif
