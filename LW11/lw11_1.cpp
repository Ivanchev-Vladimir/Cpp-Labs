#include <cctype>
#include <cstdio>
#include <fstream>
#include <iostream>
#include <ostream>
#include <string>
using namespace std;

int main () {

	string line;
	ofstream file("data.txt");
	if (!file.is_open()) {
		cout << "Error"; return 0;
	}
	int cnt = 0;
	while (getline(cin, line) && !line.empty()) {
		file << line << endl;
		cnt++;
	}
	file.close();

	int k;
	if (!(cin >> k) || k < 1 || k > cnt) {
		cout << "no such line";
		return 0;
	}

	string tline;
	ifstream in("data.txt");
	if (!in.is_open()) {
		cout << "Error";
		return 0;
	}

	for (int i = 1; i <= k; ++i) {
		getline(in, tline);
	}
	
	in.close();

	cnt = 0;
	for (int i = 0; i < tline.length(); ++i) {
		if (isdigit(static_cast<unsigned char>(tline[i]))) cnt++;
	}
	
	ofstream out("data.txt", ios::app);
	if (!out.is_open()) {
		cout << "Error";
		return 0;
	}
	out << cnt;
	out.close();

	ifstream result("data.txt");
	if (!result.is_open()) {
		cout << "Error";
		return 0;
	}
	while (getline(result, line) && !line.empty())
		cout << line << endl;
	result.close();

	return 0;
}