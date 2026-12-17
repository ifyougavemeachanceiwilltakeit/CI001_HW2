#include<iostream>
using namespace std;
int main() {
	int t;
	int a, b;
	cin >> t;
	while (t--) {
		cin >> a >> b;
		if (a == 1) {
			if ((b == 3 || b == 10) || ((b == 17 || b == 24) || b == 31)) {
				cout << "Monday\n";
				continue;
			}
			else if ((b == 4 || b == 11) || (b == 18 || b == 25)) {
				cout << "Tuesday\n";
			}
			else if (b == 5 || b == 12 || b == 19 || b == 26) {
				cout << "Wednesday\n";
			}
			else if (b == 6 || b == 13 || b == 20 || b == 27) {
				cout << "Thursday\n";
			}
			else if (b == 7 || b == 14 || b == 21 || b == 28) {
				cout << "Friday\n";
			}
			else if (b == 1 || b == 8 || b == 15 || b == 22 || b == 29) {
				cout << "Saturday\n";
			}
			else if (b == 2 || b == 9 || b == 16 || b == 23 || b == 30) {
				cout << "Sunday\n";

			}

		}
		else if (a == 2) {

			if (b == 1 || b == 8 || b == 15 || b == 22) {
				cout << "Tuesday\n";
			}
			else if (b == 2 || b == 9 || b == 16 || b == 23) {
				cout << "Wednesday\n";
			}
			else if ((b == 3 || b == 10) || b == 17 || b == 24) {
				cout << "Thursday\n";
			}
			else if ((b == 4 || b == 11) || (b == 18 || b == 25)) {
				cout << "Friday\n";
			}
			else if (b == 5 || b == 12 || b == 19 || b == 26) {
				cout << "Saturday\n";
			}
			else if (b == 6 || b == 13 || b == 20 || b == 27) {
				cout << "Sunday\n";
			}
			else if (b == 7 || b == 14 || b == 21 || b == 28) {
				cout << "Monday\n";
			}


		}
		else if (a == 3) {

			if (b == 1 || b == 8 || b == 15 || b == 22 || b == 29) {
				cout << "Tuesday\n";
			}
			else if (b == 2 || b == 9 || b == 16 || b == 23 || b == 30) {
				cout << "Wednesday\n";
			}
			else if ((b == 3 || b == 10) || ((b == 17 || b == 24) || b == 31)) {
				cout << "Thursday\n";
			}
			else if ((b == 4 || b == 11) || (b == 18 || b == 25)) {
				cout << "Friday\n";
			}
			else if (b == 5 || b == 12 || b == 19 || b == 26) {
				cout << "Saturday\n";
			}
			else if (b == 6 || b == 13 || b == 20 || b == 27) {
				cout << "Sunday\n";
			}
			else if (b == 7 || b == 14 || b == 21 || b == 28) {
				cout << "Monday\n";
			}
		}
		else if (a == 4) {
			if ((b == 4 || b == 11) || (b == 18 || b == 25)) {
				cout << "Monday\n";
			}
			else if (b == 5 || b == 12 || b == 19 || b == 26) {
				cout << "Tuesday\n";
			}
			else if (b == 6 || b == 13 || b == 20 || b == 27) {
				cout << "Wednesday\n";
			}
			else if (b == 7 || b == 14 || b == 21 || b == 28) {
				cout << "Thursday\n";
			}
			else if (b == 1 || b == 8 || b == 15 || b == 22 || b == 29) {
				cout << "Friday\n";
			}
			else if (b == 2 || b == 9 || b == 16 || b == 23 || b == 30) {
				cout << "Saturday\n";
			}
			else if ((b == 3 || b == 10) || b == 17 || b == 24) {
				cout << "Sunday\n";
			}
		}
		else if (a == 5) {
			if (b == 1 || b == 8 || b == 15 || b == 22 || b == 29) {
				cout << "Sunday\n";
			}
			else if (b == 2 || b == 9 || b == 16 || b == 23 || b == 30) {
				cout << "Monday\n";
			}
			else if ((b == 3 || b == 10) || ((b == 17 || b == 24) || b == 31)) {
				cout << "Tuesday\n";
			}
			else if (b == 4 || b == 11 || (b == 18 || b == 25)) {
				cout << "Wednesday\n";
			}
			else if (b == 5 || b == 12 || b == 19 || b == 26) {
				cout << "Thursday\n";
			}
			else if (b == 6 || b == 13 || b == 20 || b == 27) {
				cout << "Friday\n";
			}
			else if (b == 7 || b == 14 || b == 21 || b == 28) {
				cout << "Saturday\n";
			}

		}
		else if (a == 6) {

			if (b == 1 || b == 8 || b == 15 || b == 22 || b == 29) {
				cout << "Wednesday\n";
			}
			else if (b == 2 || b == 9 || b == 16 || b == 23 || b == 30) {
				cout << "Thursday\n";
			}
			else if ((b == 3 || b == 10) || b == 17 || b == 24) {
				cout << "Friday\n";
			}
			else if ((b == 4 || b == 11) || (b == 18 || b == 25)) {
				cout << "Saturday\n";
			}
			else if (b == 5 || b == 12 || b == 19 || b == 26) {
				cout << "Sunday\n";
			}
			else if (b == 6 || b == 13 || b == 20 || b == 27) {
				cout << "Monday\n";
			}
			else if (b == 7 || b == 14 || b == 21 || b == 28) {
				cout << "Tuesday\n";
			}

		}
		else if (a == 7) {
			if (b == 1 || b == 8 || b == 15 || b == 22 || b == 29) {
				cout << "Friday\n";
			}
			else if (b == 2 || b == 9 || b == 16 || b == 23 || b == 30) {
				cout << "Saturday\n";
			}
			else if ((b == 3 || b == 10) || ((b == 17 || b == 24) || b == 31)) {
				cout << "Sunday\n";
			}
			else if ((b == 4 || b == 11) || (b == 18 || b == 25)) {
				cout << "Monday\n";
			}
			else if (b == 5 || b == 12 || b == 19 || b == 26) {
				cout << "Tuesday\n";
			}
			else if (b == 6 || b == 13 || b == 20 || b == 27) {
				cout << "Wednesday\n";
			}
			else if (b == 7 || b == 14 || b == 21 || b == 28) {
				cout << "Thursday\n";
			}

		}
		else if (a == 8) {
			if (b == 1 || b == 8 || b == 15 || b == 22 || b == 29) {
				cout << "Monday\n";
			}
			else if (b == 2 || b == 9 || b == 16 || b == 23 || b == 30) {
				cout << "Tuesday\n";
			}
			else if ((b == 3 || b == 10) || ((b == 17 || b == 24) || b == 31)) {
				cout << "Wednesday\n";
			}
			else if ((b == 4 || b == 11) || (b == 18 || b == 25)) {
				cout << "Thursday\n";
			}
			else if (b == 5 || b == 12 || b == 19 || b == 26) {
				cout << "Friday\n";
			}
			else if (b == 6 || b == 13 || b == 20 || b == 27) {
				cout << "Saturday\n";
			}
			else if (b == 7 || b == 14 || b == 21 || b == 28) {
				cout << "Sunday\n";
			}


		}
		else if (a == 9) {

			if (b == 1 || b == 8 || b == 15 || b == 22 || b == 29) {
				cout << "Thursday\n";
			}
			else if (b == 2 || b == 9 || b == 16 || b == 23 || b == 30) {
				cout << "Friday\n";
			}
			else if ((b == 3 || b == 10) || b == 17 || b == 24) {
				cout << "Saturday\n";
			}
			else if ((b == 4 || b == 11) || (b == 18 || b == 25)) {
				cout << "Sunday\n";
			}
			else if (b == 5 || b == 12 || b == 19 || b == 26) {
				cout << "Monday\n";
			}
			else if (b == 6 || b == 13 || b == 20 || b == 27) {
				cout << "Tuesday\n";
			}
			else if (b == 7 || b == 14 || b == 21 || b == 28) {
				cout << "Wednesday\n";
			}

		}
		else if (a == 10) {
			if (b == 1 || b == 8 || b == 15 || b == 22 || b == 29) {
				cout << "Saturday\n";
			}
			else if (b == 2 || b == 9 || b == 16 || b == 23 || b == 30) {
				cout << "Sunday\n";
			}
			else if ((b == 3 || b == 10) || ((b == 17 || b == 24) || b == 31)) {
				cout << "Monday\n";
			}
			else if ((b == 4 || b == 11) || (b == 18 || b == 25)) {
				cout << "Tuesday\n";
			}
			else if (b == 5 || b == 12 || b == 19 || b == 26) {
				cout << "Wednesday\n";
			}
			else if (b == 6 || b == 13 || b == 20 || b == 27) {
				cout << "Thursday\n";
			}
			else if (b == 7 || b == 14 || b == 21 || b == 28) {
				cout << "Friday\n";
			}
		}
		else if (a == 11) {
			if (b == 5 || b == 12 || b == 19 || b == 26) {
				cout << "Saturday\n";
			}
			else if (b == 6 || b == 13 || b == 20 || b == 27) {
				cout << "Sunday\n";
			}
			else if (b == 7 || b == 14 || b == 21 || b == 28) {
				cout << "Monday\n";
			}
			else if (b == 1 || b == 8 || b == 15 || b == 22 || b == 29) {
				cout << "Tuesday\n";

			}
			else if (b == 2 || b == 9 || b == 16 || b == 23 || b == 30) {
				cout << "Wednesday\n";
			}
			else if ((b == 3 || b == 10) || b == 17 || b == 24) {
				cout << "Thursday\n";
			}
			else if ((b == 4 || b == 11) || (b == 18 || b == 25)) {
				cout << "Friday\n";
			}

		}
		else if (a == 12) {

			if (b == 5 || b == 12 || b == 19 || b == 26) {
				cout << "Monday\n";
			}
			else if (b == 6 || b == 13 || b == 20 || b == 27) {
				cout << "Tuesday\n";
			}
			else if (b == 7 || b == 14 || b == 21 || b == 28) {
				cout << "Wednesday\n";
			}
			else if (b == 1 || b == 8 || b == 15 || b == 22 || b == 29) {
				cout << "Thursday\n";
			}
			else if (b == 2 || b == 9 || b == 16 || b == 23 || b == 30) {
				cout << "Friday\n";
			}
			else if ((b == 3 || b == 10) || ((b == 17 || b == 24) || b == 31)) {
				cout << "Saturday\n";
			}
			else if ((b == 4 || b == 11) || (b == 18 || b == 25)) {
				cout << "Sunday\n";
			}
		}
	}
	//Monday
	//Tuesday
	//
	//2011年是平年 2/28
	//1/1 satursday

	return 0;
}