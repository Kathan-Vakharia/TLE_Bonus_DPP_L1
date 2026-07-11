#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
	string s, t, p;
	cin >> s >> t >> p;

	vector<int> cnt_s(30), cnt_p(30), cnt_t(30);
	for (const auto& c : s) cnt_s[c - 'a']++;
	for (const auto& c : t) cnt_t[c - 'a']++;
	for (const auto& c : p) cnt_p[c - 'a']++;

	bool is_ss = true;
	int i = 0, j = 0;
	while (i < s.size() || j < t.size()) {
		if (s[i] == t[j])
			i++;
		else if (i == s.size())
			break;
		else if (j == t.size())
			is_ss = false;

		j++;
		if (!is_ss) break;
	}

	bool ok = true;
	for (const auto& c : t)
		if (cnt_s[c - 'a'] + cnt_p[c - 'a'] < cnt_t[c - 'a']) ok = false;

	if (is_ss and ok)
		cout << "Yes" << '\n';
	else
		cout << "No" << '\n';
}
int main() {
	int q;
	cin >> q;
	while (q--) solve();
}