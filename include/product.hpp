#pragma once
#include <string>

class Product
{
private:
    int id_;
    std::string title_;
    std::string description_;
    int quantity_;
    double price_;

public:
    Product();
    Product(int id, std::string title, std::string description, int quantity, double price);

    int getQuantity() const;
    std::string getTitle() const;

    void updateQuantity(int quantity);
    friend std::ostream& operator<<(std::ostream& os, Product& product);
};