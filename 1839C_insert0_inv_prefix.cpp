#include <iostream>
#include <vector>

using namespace std;

void solve() {
	int n;
	cin >> n;

	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	// If the last element is 1
	if (arr.back() == 1) {
		cout << "NO\n";
		return;
	}

	cout << "YES\n";

	// Calculate block sizes based on 0s
	vector<int> blocks;
	int current_block_size = 0;

	for (int i = 0; i < n; i++) {
		current_block_size++;
		if (arr[i] == 0) {
			blocks.push_back(current_block_size);
			current_block_size = 0;
		}
	}

	// Print blocks in reverse order
	for (auto it = blocks.rbegin(); it != blocks.rend(); ++it) {
		int size = *it;
		for (int j = 0; j < size - 1; j++) {
			cout << 0 << ' ';
		}
		// insert 0 after first p=(size-1) elements
		cout << size - 1 << ' ';
	}
	cout << '\n';
}

int main() {
	int t;
	cin >> t;
	while (t--) solve();

	return 0;
}