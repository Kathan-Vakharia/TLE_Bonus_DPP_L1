#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int MAX_N = 200005;
vector<ll> psum(MAX_N + 1, 0);

// Calculates the number of divisions by 3 to reach 0
ll f(ll x) {
	ll ops = 0;
	while (x > 0) {
		ops++;
		x /= 3;
	}
	return ops;
}

void solve() {
	ll l, r;
	cin >> l >> r;

	// Calculate the total operations for the range
	cout << psum[r] - psum[l - 1] + f(l) << '\n';
}

int main() {
	// Precompute the prefix sums once
	for (int i = 1; i <= MAX_N; i++) {
		psum[i] = psum[i - 1] + f(i);
	}

	int t;
	cin >> t;
	while (t--) {
		solve();
	}

	return 0;
}