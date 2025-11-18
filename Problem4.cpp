#include <iostream>
using namespace std;
void fixneg(int* arr, int size) {
    int* end = arr + size;
    while (arr != end) {
        if (*arr < 0) {
            *arr = 0;
        }
        arr++;
    }
}

int main() {

    int n;
    cin >> n;
    int* arr = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    fixneg(arr, n);
    for (int i = 0; i < n; i++) {
        cout << arr[i];
        if (i < n - 1) cout << " ";
    }
    cout << endl;
    delete[] arr;
    return 0;
}