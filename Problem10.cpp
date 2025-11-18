#include <iostream>
using namespace std;

void mergeSorted(const int* a, int n, const int* b, int m, int* out) {
    const int* endA = a + n;
    const int* endB = b + m;
    while (a != endA && b != endB) {
        if (*a <= *b) {
            *out = *a;
            a++;
        } else {
            *out = *b;
            b++;
        }
        out++;
    }
    while (a != endA) {
        *out = *a;
        a++;
        out++;
    }
    while (b != endB) {
        *out = *b;
        b++;
        out++;
    }
}
int main() {
    int n, m;
    cin >> n;

    int* arr1 = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> arr1[i];
    }
    cin >> m;
    int* arr2 = new int[m];
    for (int i = 0; i < m; i++) {
        cin >> arr2[i];
    }
    int* result = new int[n + m];
    mergeSorted(arr1, n, arr2, m, result);

    for (int i = 0; i < n + m; i++) {
        cout << result[i];
        if (i < n + m - 1) cout << " ";
    }
    cout << endl;
    delete[] arr1;
    delete[] arr2;
    delete[] result;
}