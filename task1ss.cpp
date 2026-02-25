#include <iostream>

void test1(int val1){
	int setVar1 = 0xAAAAAAAA;
	std::cout << "In test1" << std::endl;
}

void test2 (int val2){
	int setVar2 = 0xBBBBBBBB;
	test1(0xDDDDDDDD);
}

int main(){
	test2(0x11111111);
	return 0;
}
