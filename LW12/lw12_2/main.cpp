#include "utils.h"

#include <fstream>
#include <iostream>
#include <vector>

using namespace std;

int main () {
    ifstream in("data.txt");
    if (!in.is_open()) {
        cerr << "Error";
        return 1;
    }

    vector<Matrix> matrices;
    int n = 0;
    while (in >> n) {
        if (n <= 0) {
            cerr << "Error: invalid matrix size";
            return 1;
        }

        Matrix mat;
        mat.n = n;
        mat.data.resize(n * n);

        for (size_t i = 0; i < mat.data.size(); ++i) {
            if (!(in >> mat.data[i])) {
                cerr << "Error: invalid matrix data";
                return 1;
            }
            if (isPrime(mat.data[i])) {
                ++mat.primes;
            }
        }

        matrices.push_back(mat);
    }

    if (!in.eof()) {
        cerr << "Error: invalid format in file";
        return 1;
    }
    in.close();

    
    sort(matrices);

    ofstream out("data.txt");
    if (!out.is_open()) {
        cerr << "Error";
        return 1;
    }

    for (size_t k = 0; k < matrices.size(); ++k) {
        const Matrix& mat = matrices[k];
        out << mat.n << '\n';
        for (int r = 0; r < mat.n; ++r) {
            for (int c = 0; c < mat.n; ++c) {
                out << mat.data[r * mat.n + c] << ' ';
            }
            out << '\n';
        }
    }

    out.close();

    return 0;
}
