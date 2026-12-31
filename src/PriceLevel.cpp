#include "PriceLevel.h"
#include "Order.h"

PriceLevel::PriceLevel (double price) : price_(price) {}

double PriceLevel::price() const { return price_; }
int PriceLevel::size() const { return size_; }
std::deque<Order> PriceLevel::orders() const { return orders_; }

void PriceLevel::set_size(int size) {
    size_ = size;
}

void PriceLevel::push_order(Order order) {
    orders_.push_back(order);
}

void PriceLevel::pop_order() {
    orders_.pop_front();
}
