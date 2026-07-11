#include <bits/stdc++.h>
using namespace std;

int main() {
	string s, out;
	getline(cin, s);

	for (char c : s) {
		if (islower(c)) {
			out += c;
		} else if (c == '.' || c == '?' || c == '!' || c == ',') {
			while (!out.empty() && out.back() == ' ') out.pop_back();
			out += c;
			out += ' ';
		} else if (c == ' ') {
			if (!out.empty() && out.back() != ' ') out += c;
		}
	}

	cout << out << '\n';
}