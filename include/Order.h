#pragma once

class Order {
public:
	Order(int id, double price, int amount, bool is_buy);

	int id() const;
	double price() const;
	int amount() const;
	bool is_buy() const;

	void set_amount(int amount);
private:
	int id_;
	double price_;
	int amount_;
	bool is_buy_;
};
