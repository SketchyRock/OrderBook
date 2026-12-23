#pragma once

#include <unordered_map>
#include <string>
#include <vector>
#include <deque>

// Order: specific bid or offer and its unique information
class Order {
public:

	Order() : id_(0), price_(0), is_buy_(false), 
	amount_(0) {}

	Order(int id, double price, bool is_buy, int amount) 
	: id_(id), price_(price), is_buy_(is_buy), 
	amount_(amount) {}

	int get_id() const {
		return id_;
	}

	double get_price() const {
		return price_;
	}

	bool get_is_buy() const {
		return is_buy_;
	}

	int get_amount() const {
		return amount_;
	}

	void set_amount(int amount) {
		amount_ = amount;
	}

private:
	int id_;
	double price_;
	bool is_buy_;
	int amount_;
	
};

// Price_Levels: store deques of orders by arrival time
class Price_Level {
public:
	Price_Level () : price_(1.0), orders_({}) {}

	Price_Level (double price) : price_(price), orders_({}) {}

	double get_price() const {
		return price_;
	}

	std::deque<Order> get_orders() {
		return orders_;
	}

	void add_order(Order order) {
		orders_.push_back(std::move(order));
	}
	
	// buy or sell orders

private:
	double price_;
	std::deque<Order> orders_;
};

// Book: name & vector of price levels
class Book {
public:
	Book() : order_book_({}) {}

	std::unordered_map<std::string, std::vector<Price_Level>> get_order_book() {
		return order_book_;
	}

private:
	std::unordered_map<std::string, std::vector<Price_Level>> order_book_;
};



