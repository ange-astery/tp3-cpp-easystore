#include "store.hpp"

Store::Store(std::vector<Product> products, std::vector<Client> clients, std::vector<Command> commands)
    :products_(products), clients_(clients), commands_(commands)
{

}

Store::Store()
{

}