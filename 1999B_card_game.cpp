#include <bits/stdc++.h>
using namespace std;
#define nl '\n'

int f(int a, int b) {
	if (a == b) return 0;
	if (a < b) return -1;
	if (a > b) return 1;
}

void solve() {
	int a, b, c, d;
	cin >> a >> b >> c >> d;

	int wins = 0;
	if (f(a, c) + f(b, d) > 0) wins++;
	if (f(a, d) + f(b, c) > 0) wins++;
	if (f(b, c) + f(a, d) > 0) wins++;
	if (f(b, d) + f(a, c) > 0) wins++;
	cout << wins << nl;
}

int main() {
	int t = 1;
	cin >> t;
	while (t--) solve();
}