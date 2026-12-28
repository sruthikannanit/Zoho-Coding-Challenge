#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    cout << "Addition: " << a + b << endl;
    cout << "Subtraction: " << a - b << endl;
    cout << "Multiplication: " << a * b << endl;

    if (b != 0)
        cout << "Division: " << (double)a / b;
    else
        cout << "Invalid division";

    return 0;
}
