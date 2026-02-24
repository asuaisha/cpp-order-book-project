#ifndef ORDERBOOK_H
#define ORDERBOOK_H

#include <iostream>
#include <map>
#include <vector>
#include "Order.h"
using namespace std;

class OrderBook {

  map<double, vector<Order> > buyOrders; // Buy orders sorted by price descending
  map<double, vector<Order> > sellOrders; // Sell orders sorted by price ascending
  int nextOrderId; // To assign unique IDs to orders

    public:
    OrderBook(){
        nextOrderId = 1;
    }

    void addOrder(bool isBuyOrder, double price, int quantity){
        Order newOrder(nextOrderId++, isBuyOrder, price, quantity);
        if (isBuyOrder) {
            buyOrders[price].push_back(newOrder);
        } else {
            sellOrders[price].push_back(newOrder);
        }
    }
    void displayBook() {
        cout << "Buy Orders:" << endl;
        for (auto it = buyOrders.rbegin(); it != buyOrders.rend(); ++it) {
            for (const Order& order : it->second) {
                cout << "ID: " << order.getId() << ", Price: " << order.getPrice() << ", Quantity: " << order.getQuantity() << endl;
            }
        }
        cout << "Sell Orders:" << endl;
        for (const auto& pair : sellOrders) {
            for (const Order& order : pair.second) {
                cout << "ID: " << order.getId() << ", Price: " << order.getPrice() << ", Quantity: " << order.getQuantity() << endl;
            }
        }
    }
     
    void matchOrders() {
        while (!buyOrders.empty() && !sellOrders.empty()) {
            
            auto highestBuyIt = buyOrders.rbegin();
            auto lowestSellIt = sellOrders.begin();

            double buyPrice = highestBuyIt->first;
            double sellPrice = lowestSellIt->first;

            if (buyPrice >= sellPrice) {
                Order& buyOrder = highestBuyIt->second.front();
                Order& sellOrder = lowestSellIt->second.front();

                int tradeQuantity = min(buyOrder.getQuantity(), sellOrder.getQuantity());
                cout << "Trade executed: " << tradeQuantity << " shares at price " << sellPrice << endl;

                buyOrder.reduceQuantity(tradeQuantity);
                sellOrder.reduceQuantity(tradeQuantity);

                if (buyOrder.getQuantity() == 0) {
                    highestBuyIt->second.erase(highestBuyIt->second.begin());
                    if (highestBuyIt->second.empty()) {
                        buyOrders.erase(buyPrice);
                    }
                }

                if (sellOrder.getQuantity() == 0) {
                    lowestSellIt->second.erase(lowestSellIt->second.begin());
                    if (lowestSellIt->second.empty()) {
                        sellOrders.erase(sellPrice);
                    }
                }
            } else {
                break; // No more matches possible
            }
        }
        
    }


};
#endif 