#include<iostream>
using namespace std;
int main() {
	int n;
	cin >> n;
	while (n--) {
		int a, b, c, d;
		cin >> a >> b >> c >> d;
		int abc = a + b + c;
		int bcd = b + c + d;
		int cda = c + d + a;
		int dab = a + d + b;
		bool e = false;
		if (((abc<=d)||(bcd<=a))||((cda<=b)||(dab<=c))) {
			e = true;
		}
		
		if (((b == a) && (a == c)) && (a == d)) {
			cout << "square" << endl;

		}
		else if (((a==d)&&(b==c))||((a==c)&&(b==d)||((a==b)&&(c==d)))) {
			cout << "rectangle" << endl;
		}
		else if(e){
			cout << "banana" << endl;
		}
		else {
			cout << "quadrangle" << endl;
		}
	}
	//如果該筆料可以構成正方形、矩形、四邊形、或都不行，請分別輸出「square」、「rectangle」、「quadrangle」或「banana」於一行。
	
	return 0;
}