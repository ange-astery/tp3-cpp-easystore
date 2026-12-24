#include "../include/command.hpp"
#include <ostream>

Command::Command(int command_id, Client client)
    :command_id_(command_id), client_(client), is_delivered_(false)
{

}

int Command::getID() const
{
    return this->command_id_;
}

Client Command::getClient() const
{
    return this->client_;
}

bool Command::isDelivered() const
{
    return this->is_delivered_;
}

void Command::deliver()
{
    this->is_delivered_ = true;
}

std::ostream& operator<<(std::ostream& os, Command& command)
{
    os << "Client ID: " << command.client_.getID() << "\n"
    << "Client Firstname: " << command.client_. getFirstName() << "\n"
    << "Client Lastname: " << command.client_.getLastName() << "\n"
    << "Client items: \n";
    for (auto &cart_pair : command.client_.getCart())
    {
        os << "\t- " << cart_pair.first << " (" << cart_pair.second << "x)" << "\n";
    }
    os << "Is Delivered: " << (command.is_delivered_ ? "Yes" : "No");
    return os;
}