#include "../include/client.hpp"

Client::Client(int id, std::string firstname, std::string lastname)
    :id_(id), firstname_(firstname), lastname_(lastname)
{
    cart_ = std::vector<std::pair<std::string, int>>();
}
