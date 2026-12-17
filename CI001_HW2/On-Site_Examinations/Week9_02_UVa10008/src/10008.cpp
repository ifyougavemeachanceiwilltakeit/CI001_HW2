#include<iostream>
#include<string>
using namespace std;
int main() {
	int n;
	if (!(cin >> n)) return 0;
	cin.get();
	char letter[26];
	int count[26] = { 0 };
	char c;
	for (int i = 0; i < 26; ++i) {
		letter[i] = 'A' + i;
	}
	while (cin.get(c) ){
		if (isalpha(c)) {
			count[toupper(c) - 'A']++;
		}
	}
	for (int i = 0; i < 26; ++i) {
		for (int j = 0; j < 25; ++j) {
			if (count[j] < count[j + 1]) {
				swap(count[j], count[j + 1]);
				swap(letter[j], letter[j + 1]);
			}
		}
	}
	for (int i = 0; i < 26; ++i) {
		if (count[i] > 0) {
			cout << letter[i] << " " << count[i] << "\n";
		}
	}
	return 0;
}