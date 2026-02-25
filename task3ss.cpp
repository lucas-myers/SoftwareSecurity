#include <iostream>
#include <climits>

int main() {
	int a;
	int b;
	std::cout << "Enter integer one(larger integer): ";
	std::cin >> a;
	std::cout << "Enter integer two(smaller integer): ";
	std::cin >> b;
//addition
	if ((b > 0 && a > INT_MAX -b) || (b < 0 && a < INT_MIN - b)) {
		std::cout << "Addition Overflow Error" << std::endl;
	} else {
		std::cout << "Addition: " << (int)a + (int)b << std::endl;
	}

//multiplication
	bool multiOF = false;
	if (a > 0 && b > 0 && a > INT_MAX / b) multiOF = true;
	if (a > 0 && b < 0 && b < INT_MIN / a) multiOF = true;
	if (a < 0 && b > 0 && a < INT_MIN / b) multiOF = true;
	if (a < 0 && b < 0 && a < INT_MAX / b) multiOF = true;

	if(multiOF){
		std::cout << "Multiplication Overflow Error" << std::endl;
	} else {
		std::cout << "Multiplication: " << int(a) * int(b) << std::endl;
	}
	
//Division
	if (b == 0) {
		std::cout << "Can't divide by zero" << std::endl;
	} else if ( a == INT_MIN && b == -1) {
		std::cout << "Division Overflow Error" << std::endl;
	} else {
		std::cout << "Division: " << (int)a / (int)b << std::endl;
	}

	return 0;
}
