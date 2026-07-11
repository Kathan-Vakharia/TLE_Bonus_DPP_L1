#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
using ll = long long;

void solve() {
	string num;
	cin >> num;
	int n = num.size();

	ll x = 0, y = 1;
	for (int i = 1; i < n; i++) {
		x = x * 10 + (num[i] - '0');
		y *= 10;
	}
	cout << y - x << nl;
}

int main() {
	int t = 1;
	// cin >> t;
	while (t--) solve();
}