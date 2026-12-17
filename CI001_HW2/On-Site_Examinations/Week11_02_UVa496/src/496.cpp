#include<iostream>
#include<vector>
#include<string>
#include<sstream>
using namespace std;
int main() {
	string a, b;
	while (getline(cin, a) && getline(cin, b)) {
		vector<int>A,B;
		int num;
		stringstream ssA(a);
		while (ssA >> num ) {
			A.push_back(num);
		}
		stringstream ssB(b);
		while (ssB >> num) {
			B.push_back(num);
		}
		int same = 0;
		for (int i = 0; i < (int)A.size(); i++) {
			for (int j = 0; j < (int)B.size(); j++) {
				if (A[i] == B[j]) {
					same++;
					break;//
				}
			}
		}
		if (same == (int)A.size() && same == (int)B.size()) {
			cout << "A equals B\n";
		}
		else if (same==(int)A.size()) {
			cout << "A is a proper subset of B\n";
		}
		else if (same == (int)B.size()) {
			cout << "B is a proper subset of A\n";
		}
		else if (same == 0) {
			cout << "A and B are disjoint\n";
		}
		else {
			cout << "I'm confused!\n";
		}

	}
	return 0;
}