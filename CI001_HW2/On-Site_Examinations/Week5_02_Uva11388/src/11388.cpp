#include<iostream>
#include<algorithm>
using namespace std;
int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	long long int g, l;
	int t;
	cin >> t;
	while (t--) {
		cin >> g >> l;
		if (l < g || l % g != 0) {
			cout << "-1\n";
		}
		else {
			cout << g << " " << l << endl;
		}
	}
	return 0;
}