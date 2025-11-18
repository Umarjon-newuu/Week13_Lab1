#include <iostream>
using namespace std;

void setToHundred(int **p) {
    **p = 100;
}

int main() {
    int x;
    cout << "Enter a number: ";
    cin >> x;
    int *p = &x;
    setToHundred(&p);
    cout << "Updated: " << x << endl;
}
