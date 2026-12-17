#include<iostream>
using namespace std;
int main() {
	int n;
	int a, b, c;
	int f;
	int total = 0;
	cin >> n;
	while (n--) {
		cin >> f;
		for (int i = 0; i < f; i++) {
			cin >> a >> b >> c;
			total += a * c;
			
		}
		cout << total << endl;
		total = 0;
	}
}