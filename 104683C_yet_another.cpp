#include <bits/stdc++.h>

using namespace std;

bool is_palindrome(string& s) {
	int n = s.length();
	for (int i = 0; i < n / 2; i++)
		if (s[i] != s[n - i - 1]) return false;
	return true;
}
bool all_same(string& s) {
	for (char c : s)
		if (c != s[0]) return false;

	return true;
}
void solve() {
	int n, k;
	cin >> n >> k;

	string s;
	cin >> s;

	while (k > 0) {
		// short-circuit when all chars same
		if (all_same(s)) {
			s.append(k, s[0]);
			break;
		}
		if (is_palindrome(s))
			s += s.back();
		else
			s.resize(s.length() / 2);

		k--;
	}
	cout << s << '\n';
} // T: O(N + K)

int main() {
	int t;
	cin >> t;
	while (t--) {
		solve();
	}

	return 0;
}