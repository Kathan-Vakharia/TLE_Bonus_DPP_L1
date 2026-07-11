#include <bits/stdc++.h>
using namespace std;

void solve() {
	int n;
	cin >> n;
	string s;
	cin >> s;

	// 1. Convert all to lowercase
	transform(s.begin(), s.end(), s.begin(),
						[](unsigned char c) { return tolower(c); });

	// 2. Remove Duplicates
	s.erase(unique(s.begin(), s.end()), s.end());

	if (s == "meow")
		cout << "Yes" << '\n';
	else
		cout << "No" << '\n';
}

int main() {
	int t = 1;
	cin >> t;
	while (t--) solve();
}