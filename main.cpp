#include <iostream>
//#include "Order.h"
#include "OrderBook.h"
using namespace std;

int main() {

    //Create an instance of OrderBook
    OrderBook book;
    
    // Add some buy orders
    book.addOrder(true, 100.50, 10);   // Buy 10 shares at $100.50
    book.addOrder(true, 100.00, 5);    // Buy 5 shares at $100.00
    book.addOrder(true, 100.50, 15);   // Buy 15 more shares at $100.50
    book.addOrder(true, 99.50, 20);    // Buy 20 shares at $99.50
    
    // Add some sell orders
    book.addOrder(false, 101.00, 8);   // Sell 8 shares at $101.00
    book.addOrder(false, 102.00, 12);  // Sell 12 shares at $102.00
    book.addOrder(false, 101.00, 5);   // Sell 5 more shares at $101.00
    
    // Display the order book
    book.displayBook();

   
    return 0;
};



//clang++ main.cpp && ./a.out (to run)