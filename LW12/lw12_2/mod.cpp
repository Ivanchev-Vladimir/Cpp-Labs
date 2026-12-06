#include "utils.h"
#include <utility>

using namespace std;

bool isPrime(int x) {
    if (x < 2) {
        return false;
    }
    if (x == 2) {
        return true;
    }
    if (x % 2 == 0) {
        return false;
    }
    for (int d = 3; d <= x / d; d += 2) {
        if (x % d == 0) {
            return false;
        }
    }
    return true;
}

void sort(vector<Matrix>& v) {
    for (size_t i = 0; i < v.size(); ++i) {
        size_t minIdx = i;
        for (size_t j = i + 1; j < v.size(); ++j) {
            if (v[j].primes < v[minIdx].primes) {
                minIdx = j;
            }
        }
        if (minIdx != i) {
            swap(v[i], v[minIdx]);
        }
    }
}
