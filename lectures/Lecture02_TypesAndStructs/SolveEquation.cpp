#include <iostream>
#include <utility>
#include <string>
#include <cmath>


std::pair<std::string, std::pair<double, double>> solve(double a, double b, double c) {
	if (a == 0) { std::cout << "Not a quadratic equation\n"; return std::make_pair("None", std::make_pair(0,0)); }
	if (b * b - 4 * (a * c) < 0) return std::make_pair("No real roots", std::make_pair(0, 0));
	else if (b * b - 4 * (a * c) == 0) {
		double x = -b / (2 * a);
		return std::make_pair("One real root", std::make_pair(x, x));
	}
	else {
		double x1 = (-b + sqrt(b * b - 4 * (a * c))) / (2 * a);
		double x2 = (-b - sqrt(b * b - 4 * (a * c))) / (2 * a);
		return std::make_pair("Two real roots", std::make_pair(x1, x2));
	}
}

int main() {


	double a, b, c;
	std::cout << "Enter coefficients a, b, c: ";
	std::cin >> a >> b >> c;
	//a = 0, b = 2, c = 1;
	auto result = solve(a, b, c);
	std::cout << result.first << std::endl;
	if (result.first == "One real root") {
		std::cout << "Root: " << result.second.first << std::endl;
	}
	else if (result.first == "Two real roots") {
		std::cout << "Roots: " << result.second.first << ", " << result.second.second << std::endl;
	}
	return 0;

}