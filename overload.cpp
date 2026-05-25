#include <iostream>
using namespace std;

void adder(int a, int b) {
    cout << a + b << endl;
}

void adder(int a, int b, int c) {
    cout << a + b + c << endl;
}

int main() {
    adder(5, 10);       // 15
    adder(5, 10, 20);   // 35
    return 0;
}
