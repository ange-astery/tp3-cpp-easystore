#include <iostream>
#include "store.hpp"
#include "product.hpp"

int main()
{
    Store store;

    Product default_product;
    Product param_product(1, "PRODUCT", "DESCRIPTION", 20, 1.4);
    std::cout << "TESTING MY CLASSES\n" << std::endl;
    std::cout << default_product << std::endl;
    std::cout << param_product << std::endl;

    return 0;
}