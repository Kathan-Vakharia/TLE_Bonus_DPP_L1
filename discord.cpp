#include <bits/stdc++.h>
using namespace std;
using vi = vector<int>;
int main() {
	int n, m;
	cin >> n >> m;

	vector<vi> mtx(m, vi(n));
	for (int i = 0; i < m; i++)
		for (int j = 0; j < n; j++) cin >> mtx[i][j];

	int ans = 0;
	for (int a = 1; a <= n; a++) {
		for (int b = a + 1; b <= n; b++) {
			// Check if {a,b} or {b,a} occurs on any line
			bool no = true;
			for (int i = 0; i < m; i++) {
				for (int j = 0; j < n - 1; j++) {
					if (mtx[i][j] == a && mtx[i][j + 1] == b) no = false;
					if (mtx[i][j] == b && mtx[i][j + 1] == a) no = false;
				}
			}
			if (no) ans++;
		}
	}

	cout << ans << '\n';
}
