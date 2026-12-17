#include<iostream>//這題vsc++執行不出來
using namespace std;
int main() {
	int n;
	int m,temp;
	while (cin >> n) {
		int a[n];
		m = 0;
		for (int i = 0; i < n; i++) {
			cin >> a[i];
		}
		for (int i = 0; i < n-1; i++) {
			for (int j = 0; j < n-i-1; j++) {
				if (a[j]>a[j+1]) {
					temp = a[j+1];
					a[j+1] = a[j];
					a[j] = temp;
					m++;
				}			
			}
		}
		cout << "Minimum exchange operations : " << m << endl;
	}

	return 0;
}