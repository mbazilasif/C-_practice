//program of a simple calculator

#include<iostream>
using namespace std;;

int main() {
	int a, b;
	char opperation;
	
	cin >> a >> b;
	cout << "Select an arethimatic operation to perform (*, +, -, /, %): " ;
	cin >> opperation;
	
	if(opperation == '*') {
		cout << a * b << endl;
	}
	else if(opperation == '+') {
		cout << a + b << endl;
	}
	else if(opperation == '-') {
		cout << a - b << endl;
	}
	else if(opperation == '/') {
		cout << a / b << endl;
	}
	else if(opperation == '%') {
		cout << a % b << endl;
	}
	else {
		cout<< "the input is invalid" <<  endl;
	}
	
	return 0;
}