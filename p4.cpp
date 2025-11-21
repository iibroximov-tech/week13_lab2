#include <iostream>
using namespace std;
int* appendToArray(int* arr, int size, int value) {
    int* newArr = new int[size + 1];


    for (int i = 0; i < size; i++) {
        newArr[i] = arr[i];
    }

    newArr[size] = value;

    return newArr;
}

int main() {
    int size;
   cin >> size;

    int* arr = new int[size];
    for (int i = 0; i < size; i++) {
       cin >> arr[i];
    }

    int value;
    cin >> value;

    int* newArr = appendToArray(arr, size, value);

    for (int i = 0; i < size + 1; i++) {
       cout << newArr[i] << " ";
    }

    delete[] arr;
    delete[] newArr;
    return 0;
}