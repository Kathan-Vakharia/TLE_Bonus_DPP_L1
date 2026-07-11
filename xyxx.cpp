#include <bits/stdc++.h>

using namespace std;
#define nl '\n'
int main() {
	int n, a, b, c, d;
	cin >> n >> a >> b >> c >> d;

	if (abs(b - c) > 1)
		cout << "No" << nl;
	else if (abs(b - c) == 1)
		cout << "Yes" << nl;
	else if (abs(b - c) == 0 && b > 0)
		cout << "Yes" << nl;
	else if (a == 0 || d == 0)
		cout << "Yes" << nl;
	else
		cout << "No" << nl;
}