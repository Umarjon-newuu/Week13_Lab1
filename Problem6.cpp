#include <iostream>
#include <string>
using namespace std;
void printizor(int* p) {
    if (p == nullptr) {
        cout << "null";
    } else {
        cout << *p;
    }
}

int main() {
    string input;
    while (cin >> input) {
        if (input == "n") {
            printizor(nullptr);
        } else {
            int val = stoi(input);
            int* ptr = new int(val);
            printizor(ptr);
            delete ptr;
        }
        if (cin.peek() == '\n') break;
        cout << ", ";
    }
    cout << endl;
}