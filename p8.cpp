#include <iostream>
using namespace std;
double average(double* ptrs[], int size) {
    double sum = 0.0;
    for (int i = 0; i < size; i++) {
        sum += *ptrs[i];
    }
    return sum / size;
}

int main() {
    int size;
   cin >> size;

    double* arr = new double[size];
    double** ptrs = new double*[size];

    for (int i = 0; i < size; i++) {
        cin >> arr[i];
        ptrs[i] = &arr[i];
    }

    cout << average(ptrs, size);

    delete[] arr;
    delete[] ptrs;
    return 0;
}