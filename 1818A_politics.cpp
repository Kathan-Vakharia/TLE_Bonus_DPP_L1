#include <bits/stdc++.h>
using namespace std;

void solve() {
	int n, k;
	cin >> n >> k;
	string t[n];
	int ans = n;
	for (int i = 0; i < n; i++) {
		cin >> t[i];
		if (t[i] != t[0]) {
			ans--;
		}
	}
	cout << ans << "\n";
}//T: O(n*k), S:O(1)

int main() {
	int t = 1;
	cin >> t;
	while (t--) solve();
}