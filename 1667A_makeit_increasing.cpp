#include <bits/stdc++.h>

using namespace std;
#define nl '\n'
using ll = long long;

int main() {
	int n;
	cin >> n;

	vector<ll> a(n);
	for (int i = 0; i < n; i++) cin >> a[i];

	ll ans = 1e18;
	for (int pos = 0; pos < n; pos++) {
		ll cur_moves = 0;
		// handle before pos (going left)
		ll prev = 0;
		for (int i = pos - 1; i >= 0; i--) {
			// How many times do we need to multiply a[i]
			// to strictly exceed the absolute value of prev?
			ll multiples = (prev / a[i]) + 1;
			prev = multiples * a[i];
			cur_moves += multiples;
		}

		// handle after pos (going right)
		prev = 0;
		for (int i = pos + 1; i < n; i++) {
			// The exact same logic applies here
			ll multiples = (prev / a[i]) + 1;
			prev = multiples * a[i];
			cur_moves += multiples;
		}
		ans = min(cur_moves, ans);
	}
	cout << ans << '\n';
}