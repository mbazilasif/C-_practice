//program to find out weather number is positive negative or zero

#include<iostream>
using namespace std;;

int main() {
	int a;
	cin >> a;
	
	if(a > 0){
		cout << a << " is a positive number" <<endl;
	}
	else if (a == 0) {
		cout << a << " is a zero" << endl;
	}
	else if(a < 0){
		cout << a << " is a negative number" << endl;
	}
	else {
		cout << "Invalid input" << endl;
	}
	
	
	return 0;
}