#pragma once
#include <string>
#include <ostream>
#include "client.hpp"

class Command
{
private:
    const Client client_;
    bool is_delivered_;

public:
    Command(Client client);
    // getters
    Client getClient() const;
    bool isDelivered() const;
    // additional
    void deliver();
    friend std::ostream& operator<<(std::ostream& os, Command& command);
};
