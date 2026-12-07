//program to find weather number is even or odd

#include<iostream>
using namespace std;;

int main() {
	int a;
	cin >> a;
	if(a % 2 == 0) {
		cout << "the number you entered is even" <<endl;
	}
	else {
		cout << "the number you entered is odd" << endl;
	}
	
	return 0;
}