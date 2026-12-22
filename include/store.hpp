#pragma once
#include <vector>
#include "product.hpp"
#include "client.hpp"

class Command{};

class Store
{
private:
    std::vector<Product> products_;
    std::vector<Client> clients_;
    std::vector<Command> commands_;

public:
    Store(std::vector<Product> products, std::vector<Client> clients, std::vector<Command> commands);
    Store();

    void addProduct(const Product& product);
    std::string getAllProducts();
    Product* getProductByTitle(std::string product_title);
    bool updateProductQuantity(std::string product_title, int new_quantity);
};