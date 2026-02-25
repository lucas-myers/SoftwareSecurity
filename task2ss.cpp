#include <iostream>

int main() {
	static int staticArray[5] = {1,2,3,4,5};
	int* dynamicArray = new int[5] {2,4,6,8,10};

	std::cout << "Static: " << &staticArray << std::endl;
	std::cout << "Dynamic: " << dynamicArray << std::endl;

	return 0;
}
