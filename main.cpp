// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 9 - Task 2: Maximum Element Using Pointer Arithmetic

#include <iostream>
using namespace std;

int main() {
    int arr[] = {12, 45, 7, 89, 23, 56};
    int size = 6;
    int *ptr = arr;
    int max = *ptr;

    for (int i = 1; i < size; i++) {
        if (*(ptr + i) > max) {
            max = *(ptr + i);
        }
    }

    cout << "Maximum element = " << max << endl;
    return 0;
}
