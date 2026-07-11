#include <bits/stdc++.h>

using namespace std;
#define nl '\n'
using ll = long long;
int main() {
	int n;
	cin >> n;

	vector<ll> arr(n);
	for (int i = 0; i < n; i++) cin >> arr[i];

	ll mx = *max_element(arr.begin(), arr.end());
	ll g = 0;
	for (int i = 0; i < n; i++) g = __gcd(g, mx - arr[i]);

	ll y = 0;
	for (int i = 0; i < n; i++) y += (mx - arr[i]) / g;

	cout << y << " " << g << nl;
}