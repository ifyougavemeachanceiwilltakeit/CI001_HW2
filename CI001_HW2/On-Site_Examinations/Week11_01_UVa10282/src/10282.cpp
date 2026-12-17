#include<iostream>
#include<sstream>
#include<string>
#include<unordered_map>//Hash table 字典
using namespace std;
int main() {
	unordered_map<string, string >dict;
	string line;
	//讀取字典，直到遇到空行
	while (getline(cin, line) && !line.empty()) {
		stringstream ss(line); //整行文字丟進stringstream用空白做切割
		string eng, foreign;
		ss >> eng >> foreign;//依序切第一個單字(英文)，第二個單字(外語)
		dict[foreign] = eng;//存入字典(用外語當索引，可以查到英文)
	}
	string query;
	while (cin >> query) {
		if (dict.count(query)) {//用來檢查字典裡有沒有這個外語單字（有回傳 1，沒有回傳 0）
			cout << dict[query] << "\n";

		}else{
			cout << "eh\n";
		}
	}
	return 0;
}