#include <iostream>
using namespace std;
int isEven(int x) {
    return x % 2 == 0;
}

int main() {
    int size;
   cin >> size;

    int* arr = new int[size];
    for (int i = 0; i < size; i++) {
      cin >> arr[i];
    }

    int (*funcPtr)(int) = isEven;

    int count = 0;
    for (int i = 0; i < size; i++) {
        if (funcPtr(arr[i])) {
            count++;
        }
    }

    cout << count;

    delete[] arr;
    return 0;
}