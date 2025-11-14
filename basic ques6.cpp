#include <iostream>
using namespace std;

int main() {
	int p,r,n,CI,amount;
	cout << "Enter the principle amount, rate of interest, number of years" << endl;
	cin >> p >> r >> n;
	amount = p;
	for (int i=0;i<n;i++) {
		amount = amount + (amount*r/100);
	}
	CI = amount - p;
	cout << "CI is " << CI;
	return 0;
}
