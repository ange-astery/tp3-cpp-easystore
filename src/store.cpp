#include "store.hpp"

#include <iosfwd>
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