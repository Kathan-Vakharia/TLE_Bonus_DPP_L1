#include <bits/stdc++.h>

using namespace std;

int main() {
	int n;
	cin >> n;

	while (n--) {
		int x, y;
		cin >> x >> y;

		if (y >= -1)
			cout << "Yes" << '\n';
		else
			cout << "No" << '\n';
	}

} // T: O(n), S:O(1)