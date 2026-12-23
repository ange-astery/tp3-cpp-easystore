#include <iostream>
#include "../include/store.hpp"
#include "../include/product.hpp"
#include "../include/client.hpp"
#include "../include/command.hpp"

int main()
{
    Store store;

    Client client;
    client.addToCart("Mangoes", 10);
    client.addToCart("Apple", 4);
    client.addToCart("Oranges", 5);
    client.addToCart("Raspberry", 1);

    Command command(client);
    std::cout << command << std::endl;
    return 0;
}
