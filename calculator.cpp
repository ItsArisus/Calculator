#include <iostream>
#include <cmath>
#include <string>

int main() {
	char op;
	float number1;
	float number2;
	float result;
	std::cout << "---------------CALCULATOR---------------\n";
	std::cout << "Enter operation: ";
	std::cin >> op;
	std::cout << "Enter Number 1: ";
	std::cin >> number1;
	std::cout << "Enter Number 2: ";
	std::cin >> number2;
	switch (op) {
	case '+' :
		result = number1 + number2;
		std::cout << "Result: " << result << '\n';
		break;
	case '-':
		result = number1 - number2;
		std::cout << "Result: " << result << '\n';
		break;
	case '*':
		result = number1 * number2;
		std::cout << "Result: " << result << '\n';
		break;
	case '/':
		result = number1 / number2;
		std::cout << "Result: " << result << '\n';
		break;
    }
	std::cout << "----------------------------------------\n";
}