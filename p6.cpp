#include <iostream>
using namespace std;
int maxValue(int* ptrs[], int size) {
    int max = *ptrs[0];
    for (int i = 1; i < size; i++) {
        if (*ptrs[i] > max) {
            max = *ptrs[i];
        }
    }
    return max;
}

int main() {
    int size;
  cin >> size;

    int* arr = new int[size];
    int** ptrs = new int*[size];

    for (int i = 0; i < size; i++) {
    cin >> arr[i];
        ptrs[i] = &arr[i];
    }

    cout << maxValue(ptrs, size);

    delete[] arr;
    delete[] ptrs;
    return 0;
}