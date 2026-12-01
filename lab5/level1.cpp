#include <iostream>
#include <cmath>
#include <iomanip>

int main() {
	setlocale(LC_ALL, ".UTF-8");
	double a, b, h;
	if (!(std::cin >> a >> b >> h)) {
		std::cout << "ошибка,необходимо вводить числа\n";
		return 1;
	}
	if (a > b || h <= 0) {
		std::cout << "ошибка, требуется a <= b и h > 0";
		return 1;
	}
	std::cout << std::setw(12) << "x" << std::setw(12) << "y = |x|\n";
	
	for (double x = a; x <= b ; x += h) {
		double y = std::fabs(x);
		std::cout << std::setw(12) << x << std::setw(12) << y  << '\n';

	}
		
	return 0;
}
