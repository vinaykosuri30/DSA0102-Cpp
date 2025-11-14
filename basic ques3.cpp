#include <iostream>
using namespace std;

int main() {
    int inches;
    cin >> inches;
    int yards = inches / 36;
    inches %= 36;
    int feet = inches / 12;
    inches %= 12;
    cout << yards << " " << feet << " " << inches;
}

