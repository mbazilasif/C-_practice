//program find largest number out of 3 numbers

#include<iostream>
using namespace std; 

int main() {
	int a, b, c;
	cin >> a >> b >> c;
	
	if(a > b && a > c) {
		cout << a <<  "is the greatest number amoung all 3" << endl;
	}
	else if(b > a && b > c) {
		cout << b <<  "is the greatest number amoung all 3" << endl;
	}
	if(c > b && c > a) {
		cout << c <<  "is the greatest number amoung all 3" << endl;
	}
	else {
		cout << "not a single number is greatest invalid input" ;
	}
	
	return 0;
}