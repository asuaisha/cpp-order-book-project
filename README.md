# Order Book Simulator

A C++ implementation of a limit order book matching engine, demonstrating fundamental concepts used in algorithmic trading and quantitative finance.

## Overview

This project simulates a basic order book system where buy and sell orders are matched based on price-time priority. The system maintains separate price levels for bid (buy) and ask (sell) orders and automatically executes trades when prices cross.

## Features

- **Order Management**: Create and track individual buy/sell orders with unique IDs
- **Price-Level Organization**: Orders sorted by price using C++ STL maps
  - Buy orders: Highest to lowest (descending)
  - Sell orders: Lowest to highest (ascending)
- **Order Matching Engine**: Automatic trade execution when bid ≥ ask
- **Quantity Management**: Partial fills and order removal when fully executed

## Technical Implementation

### Data Structures
- `std::map<double, std::vector<Order>>` for price-level organization
- Custom `Order` class with encapsulation and const-correctness
- Efficient O(log n) price lookups and O(1) order access at each level

### Key Concepts Demonstrated
- Object-Oriented Programming (classes, encapsulation, getters)
- STL containers (map, vector)
- Iterator usage (forward and reverse)
- Memory management and data structure design

## Project Structure
```
OrderBookProject/
├── Order.h          # Order class definition and implementation
├── OrderBook.h      # OrderBook class with matching logic
├── main.cpp         # Test driver and demonstrations
└── README.md        # This file
```

## How to Build and Run

### Prerequisites
- C++ compiler (clang++ or g++)
- C++11 or later

### Compilation
```bash
clang++ main.cpp -o orderbook && ./orderbook
```

Or with g++:
```bash
g++ main.cpp -o orderbook && ./orderbook
```

## Example Usage
```cpp
OrderBook book;

// Add buy orders
book.addOrder(true, 100.50, 10);   // Buy 10 shares at $100.50
book.addOrder(true, 100.00, 5);    // Buy 5 shares at $100.00

// Add sell orders
book.addOrder(false, 101.00, 8);   // Sell 8 shares at $101.00
book.addOrder(false, 99.50, 12);   // Sell 12 shares at $99.50

// Match orders and execute trades
book.matchOrders();

// Display current order book state
book.displayBook();
```

## Learning Outcomes

This project helped me develop:
- Proficiency in C++ fundamentals and STL
- Understanding of market microstructure and order book mechanics
- Data structure selection for performance-critical applications
- Clean code practices with proper encapsulation

## Future Enhancements

Potential improvements for this project:
- [ ] Add order cancellation functionality
- [ ] Implement different order types (market orders, stop orders)
- [ ] Add timestamp tracking for order priority
- [ ] Performance metrics and trade statistics
- [ ] File I/O for loading order sequences
- [ ] Unit testing framework

## About

Built as a learning project to develop C++ skills and understand quantitative finance concepts. Created while studying Computer Science at Arizona State University.

## Author

Aisha Iregbulem - [LinkedIn](http://www.linkedin.com/in/aishairegbulem) | [GitHub](https://github.com/asuaisha)


*This project is for educational purposes and demonstrates core concepts used in high-frequency trading systems.*
