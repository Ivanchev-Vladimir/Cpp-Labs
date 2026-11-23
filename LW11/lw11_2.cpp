#include <fstream>
#include <iostream>
#include <string>
using namespace std;

int main () {
	int n;
	if (!(cin >> n) || n <= 0) {
		cout << "invalid n";
		return 0;
	}

	ifstream in("input.txt");
	if (!in.is_open()) {
		cout << "Error";
		return 0;
	}
	ofstream out("output.txt");
	if (!out.is_open()) {
		cout << "Error";
		return 0;
	}

	string snt, tline = "";
	while (getline(in, snt, '.')) {
		snt += '.';
		if (tline.empty()) {
			if (n >= snt.length()) {
				out << snt;
				tline = snt;
			}
			else {
				cout << "invalid n";
				return 0;
			}
		}
		else {
			snt.erase(0, 1);
			if (n >= tline.length() + snt.length() + 1) {
				out << ' ' << snt;
				tline = tline + ' ' + snt;
			}
			else {
				if (n >= snt.length()) {
					out << endl << snt;
					tline = snt;
				}
				else {
					cout << "invalid n";
					return 0;
				}
			}
		}
	}
	
	in.close(); out.close();
	return 0;
}