//11827
//給你n個正整數,
//你需要去找他們所有之中最大的一對GCD值
#include<iostream>
#include<vector>
#include<algorithm>
#include <sstream>
#include<string>
using namespace std;
int gcd(int a,int b) {
	if (b == 0) return a;
	return gcd(b, a % b);

}
int main() {
	int t;
	cin >> t;
	cin.ignore();
	while (t--) {
		string line;
		getline(cin,line);
		stringstream ss(line); //用 stringstream 解析數字
		vector<int>numbers;
		int num;
		while (ss >> num) {
			numbers.push_back(num);
		}
		int maxgcd = 0;
		int n = numbers.size();
		for (int i = 0; i < n; i++) {
			for (int j = i + 1; j < n; j++) {
				maxgcd = max(maxgcd, gcd(numbers[i], numbers[j]));
			}
		}
		cout << maxgcd << endl;
	}
	return 0;
}