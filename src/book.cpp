#include <iostream>
#include <string>
#include <unordered_map>

class Order {
public:

	Order() : id_(0), price_(0), is_buy_(false), 
	amount_(0) {}

	Order(int id, double price, bool is_buy, int amount) 
	: id_(id), price_(price), is_buy_(is_buy), 
	amount_(amount) {}

	int get_id() {
		return id_;
	}

	double get_price() {
		return price_;
	}

	bool get_is_buy() {
		return is_buy_;
	}

	int get_amount() {
		return amount_;
	}

	void set_amount(int amount) {
		amount_ = amount;
	}

	void print() const {
		std::cout << "Order ID: " << id_ << std::endl;
		std::cout << "Price: " << price_ << std::endl;
		std::cout << "Buy: " << is_buy_ << std::endl;
		std::cout << "Amount: " << amount_ << std::endl; 
	}


private:
	int id_;
	double price_;
	bool is_buy_;
	int amount_;
	
};

class Book {
public:

	Book() : name_(""), order_book_({}) {}

	Book(std::string name, std::unordered_map<int, Order> order_book) 
	: name_(name), order_book_(order_book) {}

	std::string get_name() {
		return name_;
	}

	std::unordered_map<int, Order> get_order_book() {
		return order_book_;
	}

	void add_order(Order& order) {
		order_book_[order.get_id()] = order;
	}

	void print() {
		std::cout << "Book Name: " << name_ << std::endl;
		for (auto& order : order_book_) {
			order.second.print();   
		}
	}

private:
	std::string name_;
	std::unordered_map<int, Order> order_book_;
	
};

int main() {
	Order o1 {1, 100.59, true, 100};

	Book b2 {"PLTR", {}};
	b2.add_order(o1);
	b2.print();
	
	return 0;
}
