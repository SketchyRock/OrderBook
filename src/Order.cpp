#include "Order.h"

Order::Order(int id, double price, int amount, bool is_buy) 
	: id_(id), price_(price), amount_(amount), is_buy_(is_buy) {}

int Order::get_id() const { return id_; }
double Order::get_price() const { return price_; }
int Order::get_amount() const { return amount_; }
bool Order::get_is_buy() const { return is_buy_; }

void Order::set_amount(int amount) { amount_ = amount; }
