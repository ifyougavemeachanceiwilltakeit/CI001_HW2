#include<iostream>
#include<bitset>// 引入 bitset 標頭檔，用來處理二進位位元運算
using namespace std;
int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);
	int a;
	while (cin >> a) {
		if (a == 0) break;
		bitset<32>b(a);// 建立一個 32 位元的 bitset，將整數 a 轉換成二進位表示法
		string b1 = b.to_string();
		b1 = b1.substr(b1.find('1'));//移除二進位字串前面多餘的 '0'（找到第一個 '1' 的位置開始截取）
		int parity = b.count(); //一個member funtion，可以計算裡面有多少個1(有include<bitset>時可以使用)
		cout << "The parity of " << b1 << " is " << parity << " (mod 2)." << endl;
	}
	return 0;
}