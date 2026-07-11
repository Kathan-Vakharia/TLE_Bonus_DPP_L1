#include <bits/stdc++.h>
using namespace std;
#define nl '\n'

void solve() {
	int n;
	cin >> n;

	vector<int> arr(n);
	for (int i = 0; i < n; i++) cin >> arr[i];

	// Check if all elements are the same (no differing element exists)
	bool allSame =
			all_of(arr.begin(), arr.end(), [&](int x) { return x == arr[0]; });
	if (allSame) {
		cout << -1 << nl;
		return;
	}

	int ans = n; // or INT_MAX
	int last = -1;
	for (int i = 0; i < n; i++) {
		if (arr[i] != arr[0]) {
			ans = min(ans, i - last - 1);
			last = i;
		}
	}
	ans = min(ans, n - last - 1);
	cout << ans << nl;
}

int main() {
	int t = 1;
	cin >> t;
	while (t--) solve();
}