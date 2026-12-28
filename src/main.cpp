#include "Order.h"
#include <iostream>
#include <string>

int main() {
	int id;
	double price;
	int amount;
	bool is_buy = false;
	
	std::cout << "id: ";
	std::cin >> id;
	std::cout << "price: ";
	std::cin >> price;
	std::cout << "amount: ";
	std::cin >> amount;

	Order o1(id, price, amount, is_buy);
	
	return 0;
}
