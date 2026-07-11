#include <bits/stdc++.h>

using namespace std;

// clean up str
string clean_str(const string& s) {
	string out;
	out.reserve(s.size()); // Reserve memory

	for (char ch : s) {
		if (ch != ';' && ch != '-' && ch != '_') {
			out.push_back(tolower(ch));
		}
	}
	return out;
}

int main() {
	string s1, s2, s3;
	cin >> s1 >> s2 >> s3;

	vector<string> in = {clean_str(s1), clean_str(s2), clean_str(s3)};

	// Precompute permutations: Generate the 6 possible combinations ONCE
	unordered_set<string> valid_combinations;
	sort(in.begin(), in.end());
	do {
		valid_combinations.insert(in[0] + in[1] + in[2]);
	} while (next_permutation(in.begin(), in.end()));

	int n;
	cin >> n;

	// query loop
	for (int i = 0; i < n; i++) {
		string s;
		cin >> s;

		// O(1) lookup using the unordered_set
		if (valid_combinations.count(clean_str(s))) {
			cout << "ACC\n";
		} else {
			cout << "WA\n";
		}
	}

	return 0;
}