#include <bits/stdc++.h>

using namespace std;
#define nl '\n'
using ll = long long;

void solve() {
	ll n, m, k;
	cin >> n >> m >> k;

	if (k == 1)
		cout << 1 << nl;
	else if (k == 2)
		if (m <= n)
			cout << m << nl;
		else
			cout << n + (m - n) / n << nl;
	else if (k == 3)
		if (m <= n)
			cout << 0 << nl;
		else
			cout << m - n - (m - n) / n << nl;
	else
		cout << 0 << nl;
}

int main() {
	int t;
	cin >> t;
	while (t--) solve();
}