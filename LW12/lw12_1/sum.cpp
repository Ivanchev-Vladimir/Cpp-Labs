#include <cstdlib>
#include <vector>
#include "utils.h"
using namespace std;

int sumEven (const vector<int>& a) {
	int sum = 0;
	for (int i = 0; i < a.size(); ++i) {
		if (abs(a[i]) % 2 == 0) sum += a[i];
	}
	return sum;
}