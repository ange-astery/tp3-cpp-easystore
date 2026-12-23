#include "../include/client.hpp"

Client::Client(int id, std::string firstname, std::string lastname)
    :id_(id), firstname_(firstname), lastname_(lastname)
{
    cart_ = std::vector<std::pair<std::string, int>>();
}
// getters
int Client::getID() const
{
    return this->id_;
}
std::string Client::getFirstName() const
{
    return this->firstname_;
}
std::string Client::getLastName() const
{
    return this->lastname_;
}
std::vector<std::pair<std::string, int>> Client::getCart() const
{
    return this->cart_;
}

// methods
void Client::addToCart(std::string product_title, int quantity)
{
    this->cart_.push_back(std::make_pair(product_title, quantity));
}
void Client::clearCart()
{
    this->cart_.clear();
}
void Client::editQuantity(std::string product_title, int new_quantity)
{
    for (auto &cart_pair : this->cart_)
    {
        if (cart_pair.first == product_title)
        {
            cart_pair.second = new_quantity;
        }
    }
}
void Client::dropFromCart(std::string product_title)
{
    for (auto it = cart_.begin(); it != cart_.end(); )
    {
        if (it->first == product_title)
        {
            it = cart_.erase(it);
        }
        else
        {
            ++it;
        }
    }
}
std::ostream& operator<<(std::ostream& os, Client& client)
{
    os << "Firstname: " << client.firstname_ << "\n"
    << "Lastname: " << client.lastname_ << "\n"
    << "CART ITEMS:" << "\n";
    for (auto &cart_pair : client.cart_)
    {
        os << "\t" << cart_pair.first << " (" << cart_pair.second << "x)\n";
    }
    return os;
}