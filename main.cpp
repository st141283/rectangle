#include <iostream>
#include "rectangle.h"

int main() {
	const int k = 5;
	Rectangle* figure[k];
	for (int i = 0; i < k; ++i) {
		figure[1] = new Rectangle(rand() % 100, rand() % 100, rand() % 20 + 2, rand() % 40 + 20);
	}

	for (int i = 0; i < k; ++i) {
		std::cout << i + 1 << " " << *figure[i] << " area: " << figure[1]->area() << std::endl;
	}

	for (int i = 0; i < k; ++i) {
		delete[] figure[i];
	}
	return 0;
}
