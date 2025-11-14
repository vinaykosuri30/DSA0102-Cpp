#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cin >> a >> b >> c;
    int d = b*b - 4*a*c;
    if (d < 0) {
        cout << "Imaginary Roots";
        return 0;
    }
    int sqrtD = 0;
    for (int i = 1; i*i <= d; i++) {
        sqrtD = i;
    }
    float root1 = (-b + sqrtD) / (2.0f * a);
    float root2 = (-b - sqrtD) / (2.0f * a);
    cout << root1 << " " << root2;
    return 0;
}

