# EasyStore

EasyStore is a small C++ online-store application developed as an intermediate object-oriented programming exercise. It models products, customers, shopping carts, and orders, with a store class coordinating them.

## Features

The application is intended to support:

- Managing products: add and list products, look up a product by title, and update its available stock.
- Managing customers: add and list customers, look them up by name or unique ID, and display their details.
- Managing shopping carts: add products, change quantities, remove products, and clear a cart.
- Managing orders: validate a customer's cart, update an order's delivery status, and list all orders or a customer's orders.
- Saving and loading product, customer, and order data from files.
- An interactive menu for store, customer, and order management.

## Domain model

- **Product** stores a title, description, available quantity, and unit price. Products can be displayed with the stream insertion operator (`<<`).
- **Client** stores a unique ID, first name, last name, and shopping cart. Its display includes the cart contents.
- **Order** records a client, the products ordered, and its delivery status. Orders can be displayed with `<<`.
- **Store** owns collections of products, clients, and orders and provides the operations for managing them.

Before a cart is validated as an order, the store should check that the requested products are available. A successful checkout creates an order and clears the customer's cart.

## Build and run

This repository is the source project for the exercise. Build instructions will depend on the compiler configuration and build files included with the implementation. If a Makefile is provided, build and run with:

```sh
make
./easystore
```

## Project goals

The exercise focuses on C++ classes, encapsulation, object relationships, `std::vector`, operator overloading, input validation, and file persistence. Implementations should keep objects valid and check operation preconditions, such as stock availability, before changing store data.