#include <bits/stdc++.h>
using namespace std;
#define nl '\n'

void solve() {
	int a, b, c, d;
	cin >> a >> b >> c >> d;

	if (a > b) swap(a, b);
	if (c > d) swap(c, d);

	// first half
	int cnt = 0;
	for (int i = a; i <= b; i++) {
		if (i == c || i == d) cnt++;
	}
	if (cnt == 0 || cnt == 2)
		cout << "No" << nl;
	else
		cout << "Yes" << nl;
}

int main() {
	int t = 1;
	cin >> t;
	while (t--) solve();
}