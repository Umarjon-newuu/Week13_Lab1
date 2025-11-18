#include <iostream>
using namespace std;
void reverseArrrraaay(int** arr, int size) {
    int* base = *arr;
    int* left = base;
    int* right = base + size - 1;

    while (left < right) {
        int temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}

int main() {
    int n;
    cin >> n;
    int* arr = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    reverseArrrraaay(&arr, n);
    for (int i = 0; i < n; i++) {
        cout << arr[i];
        if (i < n - 1) cout << " ";
    }
    cout << endl;
    delete[] arr;
}