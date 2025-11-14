#include <iostream>
using namespace std;

int main() {
    int n, i, flag = 1;
    cin >> n;
    if(n <= 1) flag = 0;
    for(i = 2; i*i <= n; i++)
        if(n % i == 0) flag = 0;
    cout << (flag ? "Prime" : "Not Prime");
}

