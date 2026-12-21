#pragma once
#include <vector>
#include "product.hpp"

class Client{};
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
};