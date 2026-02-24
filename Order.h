#ifndef ORDER_H
#define ORDER_H

#include <iostream>
#include <string>
#include <vector>
#include <map>
using namespace std;

class Order
{
    
private:
    // Properties of each order
    int orderId;
    bool isBuyOrder;
    double price;
    int quantity;

public:
    // Constructor
    Order(int orderNum, bool buyOrder, double orderPrice, int orderQuantity);
        

    // Getters
    int getId() const;
    bool getIsBuyOrder() const;
    double getPrice() const;
    int getQuantity() const;
    void reduceQuantity(int qty) {
        if (qty >= quantity) {
            quantity = 0;
        } else {
            quantity -= qty;
       }
   };
};

int Order::getId() const {
    return orderId;
}
bool Order::getIsBuyOrder() const {
    return isBuyOrder;
}
double Order::getPrice() const {
    return price;
}
int Order::getQuantity() const {
    return quantity;
}

Order::Order(int orderNum, bool buyOrder, double orderPrice, int orderQuantity) {
    orderId = orderNum;
    isBuyOrder = buyOrder;
    price = orderPrice;
    quantity = orderQuantity;
}


#endif // ORDER_H
