#pragma once

#include <deque>
class Order;

class PriceLevel{
public:
    PriceLevel (double price) : price_(price) {}

    double price() const;
    int size()const;
    std::deque<Order> orders() const;

    void set_size(int size);
    void add_order(Order order);
    void remove_order(int id);

private:
    double price_;
    int size_;
    std::deque<Order> orders_;

};
