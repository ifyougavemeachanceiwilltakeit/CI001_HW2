#include<iostream>
#include<bitset>
using namespace std;
int countHexOnes(int a) {
	int mul = 1;
	int sum = 0;
	while (a > 0) {
		int digit = a % 10;
		sum += digit * mul;
		mul *= 16;
		a /= 10;
	}
	bitset<32>b(sum);
	int b1 = b.count();
	return b1;
}
int main() {
	int t;
	cin >> t;
	int n;
	while (t--) {
		cin >> n;
		bitset<32>b(n);
		string b1 = b.to_string();
		int c1 = b.count();//X1
		int c2 = countHexOnes(n);
		cout << c1 << " " << c2 << endl ;

		
	}
	return 0;
}