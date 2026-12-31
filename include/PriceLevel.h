#pragma once

#include <deque>
#include "Order.h"

class PriceLevel{
public:
    PriceLevel (double price);

    double price() const;
    int size()const;
    std::deque<Order> orders() const;

    void set_size(int size);
    void push_order(Order order);
    void pop_order();

private:
    double price_;
    int size_;
    std::deque<Order> orders_;

};
