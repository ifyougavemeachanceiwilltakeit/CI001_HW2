#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	long long a;
	while (cin >> a) {
		if (a == -1) break;
		if (a == 0) {
			cout << "0\n";
			continue;
		}
		if (a < 0) break;
		string ternay = "";
		while (a > 0) {
			int remainder = a % 3;
			ternay += to_string(remainder);
			a /= 3;
		}
		reverse(ternay.begin(), ternay.end());
		cout << ternay << "\n";
	}
	return 0;
}