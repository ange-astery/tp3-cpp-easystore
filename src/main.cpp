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

    return 0;
}
