// 2 the 9s
#include<iostream>
#include<string>
using namespace std;
int digit(const string& s) {
	int sum = 0;
	for (char c : s) sum += c - '0';
	return sum;

}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	string n;
	while (cin >> n) {
		if (n == "0") break;
		int sum = digit(n);
		if (sum % 9 != 0) {
			cout << n << " is not a multiple of 9.\n";
			continue;

		}
		int degree = 1;
		while (sum > 9) {
			sum = digit(to_string(sum));
			degree++;
		}
		cout << n << " is a multiple of 9 and has 9-degree " << degree << ".\n";
	}
	return 0;
}