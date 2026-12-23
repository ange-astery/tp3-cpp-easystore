#include <iostream>
#include "../include/store.hpp"
#include "../include/product.hpp"
#include "../include/client.hpp"

int main()
{
    Store store;

    Product default_product;
    //Product param_product(1, "PRODUCT", "DESCRIPTION", 20, 1.4);
    //std::cout << default_product << std::endl;
    //std::cout << param_product << std::endl;

    store.addProduct(Product{1, "MacBook Air", "Apple Siliocn M1 Computer", 20, 934});
    store.addProduct(Product(2, "Nintendo SWITCH", "An Apparel for Gaming every where", 10, 345.8));

    // get a product by title
    // std::cout << store.getProductByTitle("MacBook Air")->getQuantity();

    // updating a product quantity by name
    //std::cout << store.updateProductQuantity("Nintendo SWITCH", 40);


    //display all the products of the store
    //std::cout << store.getAllProducts() << std::endl;

    Client client;
    Client another_client(1, "Ange", "Orelien");
    // adding to cart
    client.addToCart("Oranges", 2);
    // clear the cart
    client.clearCart();
    client.addToCart("Tomatoes", 1);
    client.addToCart("Mangoes", 4);
    // drop an item
    client.dropFromCart("Tomatoes");
    // edit the quantity
    client.editQuantity("Mangoes", 6);
    //std::cout << client << std::endl;

    store.addClient(client);
    store.addClient(another_client);
    //std::cout << store.getAllClients() << std::endl;
    //std::cout << store.getClientByID(1) << std::endl;
    store.addToClientCart(client.getID(), "MacBook Air", 4);

    std::cout << store.getClientByID(client.getID()) << std::endl;

    //store.dropFromClientCart(client.getID(), "Mangoes");

    store.editClientCart(client.getID(), "MacBook Air", 10);
    std::cout << store.getClientByID(client.getID()) << std::endl;
    return 0;
}
