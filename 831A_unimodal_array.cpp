#include <bits/stdc++.h>
using namespace std;
#define nl '\n'

void solve() {
	int n;
	cin >> n;
	vector<int> arr(n);

	for (int i = 0; i < n; i++) cin >> arr[i];
	int i = 0;
	while (i < n - 1 && arr[i] < arr[i + 1]) i++;

	while (i < n - 1 && arr[i] == arr[i + 1]) i++;

	while (i < n - 1 && arr[i] > arr[i + 1]) i++;

	if (i == n - 1)
		cout << "Yes" << nl;
	else
		cout << "No" << nl;
}

int main() {
	int t = 1;
	// cin >> t;
	while (t--) solve();
}