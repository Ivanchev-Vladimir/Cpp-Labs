#include <iostream>
#include <vector>
#include "utils.h"
using namespace std;

int main () {
	int n, m;
	cin >> n;
	vector<int> a1(n);
	for (int i = 0; i < n; ++i)
		cin >> a1[i];
	cin >> m;
	vector<int> a2(m);
	for (int i = 0; i < m; ++i)
		cin >> a2[i];
	cout << "sum1 = " <<  sumEven(a1) << '\n';
	cout << "sum2 = " <<  sumEven(a2);
	return 0;
}