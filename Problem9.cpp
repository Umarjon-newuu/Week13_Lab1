#include <iostream>
using namespace std;
void avg(const double* arr, int size, double* result) {
    double sum = 0;
    const double* end = arr + size;
    
    while (arr != end) {
        sum += *arr;
        arr++;
    }
    *result = sum / size;
}
int main() {
    int n;
    cin >> n;
    double* arr = new double[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    double result;
    avg(arr, n, &result);
    cout << result << endl;
    delete[] arr;
}