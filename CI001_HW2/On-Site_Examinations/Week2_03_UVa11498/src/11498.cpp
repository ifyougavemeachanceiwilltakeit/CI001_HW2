#include<iostream>
using namespace std;
int main() {
	int k;
	
	int x, y;
	while ((cin>>k)&&(k!=0)) {
		int n, m;
		cin >> n >> m;
		for (int i = 0; i < k; ++i) {
			cin >> x >> y;
			if ((n == x) || (m == y)) {
				cout << "divisa" << endl;
			}
			else if ((n < x) && (m < y)) {
				cout << "NE" << endl;
			}
			else if ((n > x) && (m > y)) {
				cout << "SO" << endl;
			}
			else if ((n < x) && (m > y)) {
				cout << "SE" << endl;
			}
			else {
				cout << "NO" << endl;
			}
		}
		
		
	}
	return 0;
}