#include<iostream>
#include<string>
#include<sstream>
using namespace std;
int main() {
	string n;
	while (cin >> n) {
		if (n == "-1") {
			break;
		}
		else if (n.length()>=2 && n.substr(0,2)=="0x") {
			string ans = n.substr(2);
			istringstream iss(ans);
			int answer;
			if (iss >> hex >> answer) {  //輸入是16進位
				cout << dec << answer << endl; //輸出是10進位
			}
		}
		else {
			int a = stoi(n);
			if (a > 0) {
				cout << "0x" << hex << uppercase << a << endl;
			}
		}
	}
	return 0;
}