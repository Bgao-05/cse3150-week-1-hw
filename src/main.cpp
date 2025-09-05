#include <iostream>
#include "math_utils.h"
#include "advanced_math.h"

int main() {
	int a = 3;
	int b = 4;
	std::cout << "a + b = " << MathUtils::add(a, b) << "\n";
	std::cout << "a * b = " << MathUtils::multiply(a, b) << "\n";
	std::cout << " square (a) = " << AdvancedMath::square(a) << "\n";
}
