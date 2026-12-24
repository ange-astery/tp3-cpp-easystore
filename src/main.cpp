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
    Command command(0, client);

    Client client1(1, "Ange Orelien", "Fosso");
    client1.addToCart("MacBook-Pro", 1);
    client1.addToCart("Mouse Pro", 2);
    Command command1(1, client1);

    client.clearCart();
    client.addToCart("iPhone19", 10);
    client.addToCart("iPad30", 10);
    Command command2(3, client);

    store.addCommand(command);
    store.addCommand(command1);
    store.addCommand(command2);

    //std::cout << store.getAllCommands() << std::endl;
    std::cout << store.getCommandByClient(client.getID()) << std::endl;
    return 0;
}
