#ifndef UTILS_H
#define UTILS_H

#include <vector>

struct Matrix {
    int n = 0;
    std::vector<int> data;
    int primes = 0;
};

void sort(std::vector<Matrix>&);
bool isPrime(int);

#endif