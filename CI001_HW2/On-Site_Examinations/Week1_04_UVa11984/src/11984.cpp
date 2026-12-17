#include<iostream>
#include<iomanip>
using namespace std;
int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	double c, d;
	int t;
	cin >> t;
	for (int i = 1; i <= t; i++) {
		cin >> c >> d;
		d = c + d / 9.0 * 5.0;
		cout << "Case " << i << ": " << fixed << setprecision(2) << d << endl;
	}
	return 0;
}