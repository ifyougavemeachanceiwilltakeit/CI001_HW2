#include<iostream>
using namespace std;
int main() {
	int n;
	cin >> n;
	for (int i = 1; i <= n;++i) {
		int a, b, c;
		cin >> a >> b >> c;
		int maxx;
		maxx = max(a, b);
		maxx = max(c, maxx);
		int minn;
		minn = min(a, c);
		minn = min(b, minn);
		if ((maxx!=a)&&(minn!=a)) {
			cout << "Case " << i << ": " << a << endl;
		}
		else if ((maxx!=b)&& (minn!=b)) {
			cout << "Case " << i << ": " << b << endl;
		}
		else {
			cout << "Case " << i << ": " << c << endl;
		}
		
	}
	return 0;
}