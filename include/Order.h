#pragma once

class Order {
public:
	Order(int id, double price, int amount, bool is_buy);

	int get_id() const;
	double get_price() const;
	int get_amount() const;
	bool get_is_buy() const;
	
	void set_amount(int amount);
private:
	int id_;
	double price_;
	int amount_;
	bool is_buy_;
};
