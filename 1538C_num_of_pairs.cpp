#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
	int n;
	ll l, r;
	cin >> n >> l >> r;

	vector<ll> arr(n);
	for (auto& a : arr) cin >> a;

	sort(arr.begin(), arr.end());
	ll ans = 0;
	for (int i = 0; i < n - 1; i++) {
		if (arr[i] > r) break;

		int L =
				lower_bound(arr.begin() + i + 1, arr.end(), l - arr[i]) - arr.begin();
		int R = upper_bound(arr.begin() + L, arr.end(), r - arr[i]) - arr.begin();

		if (L <= R) ans = ans + (R - L);
	}
	cout << ans << "\n";
}
int main() {
	int t;
	cin >> t;
	while (t--) solve();
}