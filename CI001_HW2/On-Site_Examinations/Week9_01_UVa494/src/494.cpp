#include<iostream>
#include<string>
using namespace std;
int main() {
	string line;
	while (getline(cin, line)) {
		bool inWord = false;
		int count=0;
		for (char c : line) {
			if (isalpha(c)) {
				if (!inWord) {
					inWord = true;
				}
			}
			else {
				if (inWord) {
					count++;
					inWord = false;
				}
			}
		}
		if (inWord) count++;
		cout << count << "\n";
		
	}
	return 0;
}