#pragma once
#include <string>
#include <vector>
#include <utility>
#include <ostream>

class Client
{
private:
    int id_;
    std::string firstname_;
    std::string lastname_;
    std::vector<std::pair<std::string, int>> cart_;

public:
    Client(int id = 0, std::string firstname = "Dom", std::string lastname = "Gin");
    // getters
    int getID() const;
    std::string getFirstName() const;
    std::string getLastName() const;
    std::vector<std::pair<std::string, int>> getCart() const;
    // methods
    void addToCart(std::string product_title, int quantity);
    void clearCart();
    void editQuantity(std::string product_title, int new_quantity);
    void dropFromCart(std::string product_title);
    friend std::ostream& operator<<(std::ostream& os, Client& client);
};