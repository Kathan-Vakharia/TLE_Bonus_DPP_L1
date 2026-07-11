#include <bits/stdc++.h>
using namespace std;

void solve() {
	int n, k;
	cin >> n >> k;

	map<int, int> freq;
	for (int i = 0; i < n; i++) {
		int x;
		cin >> x;
		freq[x]++;
	}

	vector<int> c;
	for (auto& [val, cnt] : freq) {
		if (cnt >= k) c.push_back(val);
	}

	if (c.empty()) {
		cout << -1 << "\n";
		return;
	}

	sort(c.begin(), c.end());

	int mx = -1;
	int lans = c[0], rans = c[0];
	int l = c[0];

	for (int i = 1; i < c.size(); i++) {
		if (c[i] == c[i - 1] + 1) {
			if (c[i] - l > mx) {
				mx = c[i] - l;
				lans = l;
				rans = c[i];
			}
		} else {
			l = c[i];
		}
	}

	cout << lans << " " << rans << "\n";
}

int main() {
	int t;
	cin >> t;
	while (t--) solve();
}