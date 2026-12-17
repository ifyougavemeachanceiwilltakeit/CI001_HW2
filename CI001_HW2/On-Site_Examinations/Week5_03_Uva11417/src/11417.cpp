#include<iostream>
using namespace std;
int gcd(int a, int b) { //a>b
	while (b != 0) {
		int r = a % b;
		a = b;
		b = r;
	}
	return a;
}
int main() {
	int N;
	while (cin >> N) {
		if (N<=0) {
			break;
		}
		int G = 0;
		for (int i = 1; i < N; i++) {

			for (int j = i + 1; j <= N; j++)

			{

				G += gcd(i, j);

			}
		}
		cout << G << endl;
	}
	
	return 0;
}