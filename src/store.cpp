#include "../include/store.hpp"

#include <iostream>
#include <sstream>

Store::Store(std::vector<Product> products, std::vector<Client> clients, std::vector<Command> commands)
    :products_(products), clients_(clients), commands_(commands)
{

}

Store::Store()
{

}

void Store::addProduct(const Product& product)
{
    this->products_.push_back(product);
}

std::string Store::getAllProducts()
{
    std::ostringstream oss;
    for (auto product : this->products_)
    {
        oss << product << std::endl;
    }
    return oss.str();
}

Product* Store::getProductByTitle(std::string product_title)
{
    for (auto& product : this->products_)
    {
        if (product.getTitle() == product_title)
        {
            return &product;
        }
    }
    return nullptr;
}

bool Store::updateProductQuantity(std::string product_title, int new_quantity)
{
    for (auto &product : products_)
    {
        if (product.getTitle() == product_title)
        {
            product.updateQuantity(new_quantity);
            return true;
        }
    }
    return false;
}
// question 5 methods
void Store::addClient(const Client &client)
{
    this->clients_.push_back(client);
}
std::string Store::getAllClients() const
{
    std::ostringstream oss;
    for (auto client : this->clients_)
    {
        oss << client << "\n";
    }
    return oss.str();
}
std::string Store::getClientByID(int client_id) const
{
    std::ostringstream oss;
    for (auto client : this->clients_)
    {
        if (client.getID() == client_id)
        {
            oss << client << "\n";
            break;
        }
    }
    return oss.str();
}
void Store::addToClientCart(int client_id, std::string product_title, int quantity)
{
    for (auto &product : this->products_)
    {
        if (product.getTitle() == product_title)
        {
            for (auto &client : this->clients_)
            {
                if (client.getID() == client_id)
                {
                    client.addToCart(product_title, quantity);
                    break;
                }
            }
            break;
        }
    }
}
void Store::dropFromClientCart(int client_id, std::string product_title)
{
    for (auto &client : this->clients_)
    {
        if (client.getID() == client_id)
        {
            client.dropFromCart(product_title);
        }
    }
}
void Store::editClientCart(int client_id, std::string product_title, int new_quantity)
{
    for (auto &client : this->clients_)
    {
        if (client.getID() == client_id)
        {
            client.editQuantity(product_title, new_quantity);
            break;
        }
    }
}

void Store::addCommand(const Command& command)
{
    this->commands_.push_back(command);
}

void Store::updateCommandStatus(int command_id)
{
    for (auto &command : commands_)
    {
        if (command.getID() == command_id)
        {
            command.deliver();
            break;
        }
    }
}

std::string Store::getAllCommands() const
{
    std::ostringstream oss;
    for (auto command : commands_)
    {
        oss << command << "\n\n";
    }
    return oss.str();
}

std::string Store::getCommandByClient(int client_id)
{
    std::ostringstream oss;
    for (auto command : commands_)
    {
        if (command.getClient().getID() == client_id)
        {
            oss << command << "\n\n";
        }
    }
    return oss.str();
}
