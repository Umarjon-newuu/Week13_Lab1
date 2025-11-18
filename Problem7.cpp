#include <iostream>
using namespace std;

int* findMax(int* arr, int size) {
    int* p = arr + 1;
    int* maxp = arr;
    int* end = arr + size;

    while (p != end) {
        if (*maxp < *p) {
            maxp = p;
        }
        p++;
    }

    return maxp;
}

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int* mp = findMax(arr, n);
    cout << "Value of max: " << *mp << endl;

    return 0;
}
