#include <bits/stdc++.h>
using namespace std;
#define nl '\n'
#define vi vector<int>

void solve() {
	int n, m;
	cin >> n >> m;

	bool yes = false;
	for (int i = 0; i < n; i++) {
		vector<vi> mtx(2, vi(2));
		for (int r = 0; r < 2; r++)
			for (int c = 0; c < 2; c++) cin >> mtx[r][c];
		if (mtx[0][1] == mtx[1][0]) yes = true;
	}

	if (m % 2 == 1) yes = false;
	if (yes)
		cout << "Yes" << nl;
	else
		cout << "No" << nl;
}

int main() {
	int t = 1;
	cin >> t;
	while (t--) solve();
}