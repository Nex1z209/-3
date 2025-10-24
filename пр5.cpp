#include <iostream>
using namespace std;
int main() {
	double num1, num2, result;
	char operation;
	cout << "Enter first num:";
	cin >> num1;
	cout << "Enter the operation (+, -, *, /, %):";
	cin >> operation;
	cout << "Enter second num:";
	cin >> num2;
	if (operation == '+') {
		result = num1 + num2;
	}
	else if (operation == '-') {
		result = num1 - num2;
	}
	else if (operation == '*') {
		result = num1 * num2;
	}
	else if (operation == '/') {
		result = num1 / num1;
	if (num2 == 0) {
		cout << "Mistake! You cant divide by 0!" << endl;
		return 1;
	}
	result = num1 / num2;
    }
else if (operation == '%'){
	if (static_cast <long long>(num2) == 0); {
		cout << "Mistake! You cant divide by 0!" << endl;
		return 1;
	}
	result = static_cast <long long>(num1) % static_cast <long long>(num2);
	}
else {
		cout << "Mistake! Wrong operation!" << endl;
		return 1;
	}
	cout << "Result:" << fixed << num1 << "" << operation << "" << num2 << "=" << result << endl;
	return 0;
}
