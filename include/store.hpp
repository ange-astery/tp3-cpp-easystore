#pragma once
#include <vector>
#include "product.hpp"
#include "client.hpp"
#include "command.hpp"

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
    //
    void addClient(const Client& client);
    std::string getAllClients() const;
    std::string getClientByID(int client_id) const;
    void addToClientCart(int client_id, std::string product_title, int quantity);
    void dropFromClientCart(int client_id, std::string product_title);
    void editClientCart(int client_id, std::string product_title, int new_quantity);
    //
    void addCommand(const Command &command);
    void updateCommandStatus(int command_id);
    std::string getAllCommands() const;
    std::string getCommandByClient(int client_id);
};