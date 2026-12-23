#include "../include/product.hpp"
#include <sstream>

Product::Product()
{
    this->id_ = 0;
    this->title_ = "default_product";
    this->description_ = "this is product is the default in easy store";
    this->quantity_ = 0;
    this->price_ = 0.0;
}

Product::Product(int id, std::string title, std::string description, int quantity, double price)
    : id_(id), title_(title), description_(description), quantity_(quantity), price_(price)
{

}

int Product::getQuantity() const
{
    return this->quantity_;
}

std::string Product::getTitle() const
{
    return this->title_;
}

void Product::updateQuantity(int quantity)
{
    this->quantity_ = quantity;
}

std::ostream& operator<<(std::ostream& os, Product& product)
{
    os << "title: " << product.title_ << "\n"
    << "description: " << product.description_ << "\n"
    << "quantity: " << product.quantity_ << "\n"
    << "price: " << product.price_ << "\n";
    return os;
}
